# FINAL Day163 — W08 2/5 · 스택 경계 3종 비교 보고서

> **근거·작성 주의:** 이 파일은 **교사가 2026-12-02 채팅에서 학생에게 직접 받은 답변과 오류 메시지**를 정리한 보고서다. 사용자 원본 `day163_session.log`가 기록되지 않은 것으로 보고되었으며, 재구성한 이 문서를 터미널 원시 로그·학생 직접 작성 보고서·교사가 실행한 결과로 취급하지 않는다. 실제 실행 시각·총 소요 시간 및 별도 Git 사용자 커밋은 검증되지 않았다.

## 1. 대상·빌드·학습 범위

- 허가된 로컬 C 소스: `day163_stack_edges.c`. 비교 대상은 `case_index`, `case_term`, `case_narrow`.
- `DEST_CAP=16` → 각 함수의 `char dst[16]` 스택 객체. 실습 사용자가 `bash build.sh` 실행 후 `built: day163_asan`, `built: day163_native`라는 출력이 나왔다고 **채팅 원문 제출**.
- `build.sh`는 `-std=c11 -O0 -g3 -Wall -Wextra -fno-omit-frame-pointer -fno-inline -fPIE -pie`를 공통 사용하며, ASan+UBSan 버전과 stack protector strong 버전을 분리한다.
- 핵심 목표: 경계 1바이트 쓰기, NUL 누락에 따른 범위 밖 읽기, `uint8_t` 축소를 거친 검사 우회의 **세 원인을 구별**하고 정적·동적 근거 및 수정 원리를 설명.
- 주의: 이 소스 공개 비교 실험은 W08에 요구된 **서로 다른 미지 ELF 2종 독립 분석**을 모두 대체하지 않는다.

## 2. A — `case_index`: 16바이트 정확 경계에서의 1바이트 쓰기

대상 코드:

```c
char dst[DEST_CAP];
size_t n = strlen(src);
if (n > sizeof dst) { puts("rejected: index"); return; }
memcpy(dst, src, n);
dst[n] = '\0';
```

### 실행 전 학생 예측
- 15B: 검사 통과 → `dst[0..14]` 복사, `dst[15]=0` → 정상.
- 16B: 검사 통과 → `dst[0..15]` 복사, `dst[16]=0` → 1B OOB write.
- 17B: `n > 16` 검사에서 거부, 복사 수행 안 함.
- 학생이 수정 방법을 **독립 제안**: `if (n >= sizeof dst)`로 변경.

### 학생 실제 관찰 보고
- ASan 15B: 정상.
- ASan 16B: 오류 발생, 아래 **채팅 원문 일부**를 학생이 제출:

```text
==168==ERROR: AddressSanitizer: stack-buffer-overflow on address 0x7ffe4215cdb0 at pc 0x59a32c5ac594 bp 0x7ffe4215cd50 sp 0x7ffe4215cd40
WRITE of size 1 at 0x7ffe4215cdb0 thread T0
```

- ASan 17B: 프로그램 조건 검사에서 거부, ASan 오류 보고 없다고 학생 설명.
- Native 16B: 학생이 '정상 종료'라고 보고. 종료 코드 숫자와 원시 stdout은 제시하지 않았음. **정상 종료 ≠ 경계 안전**이며 ASan 검출이 없는 native에서 OOB 쓰기가 없어지는 것이 아니다.
- 디스어셈블리에서 학생 제출한 대응 후보:

```asm
12b2: c6 00 00    mov BYTE PTR [rax], 0x0
```

이 명령은 `RAX`가 가리키는 주소에 **1바이트 0 기록**을 의미하며, 코드의 `dst[n]='\\0'`와 정합적이다. **직전 명령에서 RAX가 정확히 `dst+n`으로 계산되는지 포함한 전체 명령열은 미제출**; 후보 대응을 실측된 전체 주소 흐름으로 과장하지 않는다.

### 원인·수정
문자열 끝에 기록할 `NUL`을 위한 공간이 필요하므로 `n==sizeof dst`를 허용하는 길이 비교는 부족하다. `n>=sizeof dst`를 거부하거나 입력을 최대 15B로 제한하고 `dst[15]=0` 처리한다.

## 3. B — `case_term`: 복사 크기 안에 있지만 NUL이 없음

대상 코드:

```c
char dst[DEST_CAP];
strncpy(dst, src, sizeof dst);
printf("term: length=%zu\\n", strlen(dst));
```

### 학생 사전 예측
- 16B `src`는 목적지 16B를 전부 채우므로 `strncpy`가 종결 NUL을 추가하지 못함.
- 그 후 `strlen(dst)`가 NUL을 탐색하다 배열 끝을 넘어 읽을 수 있다고 학생이 독립 설명.
- 예상 오류 방향은 **READ**라고 학생이 예측.

### 학생 실행 보고
- ASan `term` 15B 정상.
- 16B, 17B에서 같은 종류의 ASan 오류가 나타났다고 학생 요약 보고.
- **정확한 ASan `READ of size ...` 행과 종료코드는 제출되지 않음**. 따라서 이를 원시 출력으로 꾸미거나 접근 크기를 지정하지 않는다.
- 해석: `strncpy(...,16)`은 입력이 16B 이상이면 출력 배열을 NUL 종결하지 않는다. 그 상태의 `strlen(dst)` 호출은 정의되지 않은 동작. 입력 17B라도 16B만 복사하므로 동일 원인.
- 학생 직접 제안한 수정: `strncpy(dst,src,sizeof dst-1); dst[15]='\\0';`. 입력이 16B 이상이면 마지막 문자 일부가 잘리므로, **안전한 절단과 입력 완전 보존은 별도 요구사항**.

## 4. C — `case_narrow`: 256B를 8비트 검사값 0으로 축소

대상 코드:

```c
char dst[DEST_CAP];
size_t n = strlen(src);
uint8_t checked = (uint8_t)n;
if (checked > sizeof dst) { puts("rejected: narrow"); return; }
memcpy(dst, src, n);
```

### 학생 사전 분석
- `n=256`은 `size_t`로 보존되나 `(uint8_t)256=0`.
- 검사는 `checked=0`을 기준으로 통과하고, `memcpy`는 **원래 크기 `n=256`**을 사용하여 16B 객체에 256B를 쓰려고 함.
- 예상 ASan 오류 방향은 WRITE이며 문제 연산은 `memcpy`.
- 비교표는 코드 기준으로 다음과 같다(15/16/17 전체 실행의 원문 제출을 의미하지 않음).

| 입력 길이 | `checked` | 분기 | 메모리 의미 |
|---:|---:|---|---|
| 15 | 15 | 통과 | 15B 복사, 범위 내 |
| 16 | 16 | 통과 | 16B 복사, 범위 내; 이 함수는 dst를 C 문자열로 사용하지 않음 |
| 17 | 17 | 거부 | 복사 안 함 |
| 256 | 0 | 통과 | 256B 복사 요청, 16B 경계 초과 |

### 학생의 ASan 원문

```text
==190==ERROR: AddressSanitizer: stack-buffer-overflow on address 0x7ffdc9a86530 at pc 0x7dc73783a2c3 bp 0x7ffdc9a864d0 sp 0x7ffdc9a85c78
WRITE of size 256 at 0x7ffdc9a86530 thread T0
```

이는 **256B 쓰기 요청**을 ASan이 문제로 보고했다는 근거이고, 경계 초과분이 256B라는 뜻이 아니다. 이 경우 크기 16B를 기준으로 요청 길이의 초과분은 240B이며, 실제 256B가 모두 수행되었다는 증거는 아니다. 프레임 전체나 정확한 `memcpy` interceptor 위치·스택 트레이스는 미제출.

### 학생이 제시한 방어 원리
- 불필요한 `uint8_t` 축소를 제거하고 원본 `n`으로 `if (n > sizeof dst) return;`을 수행.
- 8비트 표현이 꼭 필요하면 **변환 전** `n <= UINT8_MAX`인지 검사하고, 실제 복사 길이 또한 목적지 크기 이하인지 확인.
- `n=16`은 이 함수에서 단순 바이너리 복사로 유효하며, NUL 저장이 필요한 `case_index`와 혼동하지 않음.

## 5. CS·이전 학습 복습 (학생 답과 교사 보정을 구분)

- 축소: `size_t n=272; uint8_t small=(uint8_t)n;`에서 학생 답 **16**, 정확.
- `char buf[16]; char *p=buf+16;`에서 학생은 처음 `p`를 마지막 원소로 오인했고, `*p`가 유효하다고 오답. 교사가 `buf[0]` ~ `buf[15]`와 one-past-end 주소 표를 설명해 교정.
- 구분: `p=buf+16` 포인터 형성은 허용, `p[-1]=0`은 `buf[15]`를 쓰므로 허용, `*p=0`은 배열 밖 역참조로 허용되지 않음. **이 부분은 최초 독립 정답이 아니라 교사 설명으로 교정됨.**
- 변형 인출: `char buf[8]; char *p=buf+8; p[-2]`에서 학생 답 '7번째' → 정확히 `buf[6]`이므로 **새 조건에서 교정 후 통과**.
- Day147~152의 C 정수축소·입력 길이 경계 개념을 이번 새 실습에 연결. Day040~050 원시 과거 기록을 이 세션에서 직접 다시 인용·대조한 근거는 없으며, 스택 경계·포인터 산술 개념 복습을 수행한 것으로 한정한다.

## 6. 관찰, 가정, 빠진 자료

| 범주 | 확보된 근거 | 한계 |
|---|---|---|
| Off-by-one | 실행 전 15/16/17B 예측, ASan `WRITE of size 1` 원문, Native 16B 정상 종료 보고, `mov BYTE PTR [rax],0` 명령 | 3회 종료코드·native 전체 출력 원문 없음 |
| NUL 누락 | 16B 이상에서 `strlen` OOB read 가설, 15 정상 / 16·17 오류 학생 보고 | `READ of size` raw 원문 및 해당 스택 트레이스 없음 |
| 정수축소 | `256→0` 검사 우회 설명, `WRITE of size 256` ASan 원문, 방어 원리 | 15/16/17 각각의 완전 원시 출력 및 native 비교 미확인 |
| CS | `272→16` 정답, 포인터 one-past-end 교정, 변형 문제 `p[-2]==buf[6]` 정답 | 포인터 산술은 교사 힌트 후 통과 |
| 기록 | 학생 채팅 원문·교사가 Git에 게시한 공개 실습 소스·본 보고서 | `day163_session.log` 학생 원본 Git 미확보; 시간 미측정; 학생 최종 수정 소스 제출 없음 |

**종합 평가:** 소스 공개 3종 경계 사례의 핵심 원인을 사전에 예측하고 ASan 실험·디스어셈블리 1개 근거와 연결했으며, 방어 원리 및 CS 변형 문제를 교정 후 설명했다. 세션 자동 기록이 정상 작동하지 않았다고 학생이 보고했으므로 **원본을 허위 재구성하거나 결과를 다시 실행했다고 주장하지 않고** 학생의 채팅 실측을 증거로 보존한다.

**Day163 학습 요소 통과 / 완료 판정(2026-12-02, 원본 터미널 로그 부재에 대한 채팅 증거 예외).** ASan 원문 일부·Native 전체 비교·과거 Day040~050 Git 직접 대조가 없었다는 사실은 지우지 않으며, 이후 미지 ELF 독립 분석에서는 세션 기록 및 예측-실측 표를 실시간 확보한다. 다음 **Day164 / FINAL W08 3/5**. 단, W08의 서로 다른 미지 바이너리 2종 독립 분석 요건은 아직 완료되지 않았다.
