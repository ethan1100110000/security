# Day169 / FINAL W09 3/5 — 힙 메모리 오류 진단 비교

- 실제 수행일: 2026-12-17
- 상태: 학습 회차 마감, 엄격 증빙 일부 미충족 (W08/E02 정식 미통과 유지)
- 목표: 수명 위반과 경계 위반을 발생 연산, 진단 주소, 실패 종류와 구분; ASan과 GDB의 근거 대조.
- 실험 소스는 교사 제공, 학생이 로컬에서 직접 빌드·실행·GDB 확인 및 로그 커밋. 교사 측에서 학생 실행을 대체하지 않음.

## 재현 환경 및 자료

학생 터미널 경로: `/mnt/d/security-roadmap/Day161-220/Day169`. GCC, ASan 및 GDB/pwndbg 사용. 정확한 gcc/glibc 버전과 빌드 명령 실행 transcript는 미제출. 제공 및 안내한 재현 명령:

```bash
gcc -g -O0 -fsanitize=address -fno-omit-frame-pointer uaf.c -o uaf
for f in double_free heap_overflow; do
    gcc -g -O0 -fsanitize=address "$f.c" -o "$f"
done
for f in uaf double_free heap_overflow; do
    ./"$f" > "${f}_asan.txt" 2>&1
done
```

교사 배포 소스:
- [uaf.c](uaf.c), `b58a8793238854abf4d8e55bd77b4daf5cd9d2bc`
- [double_free.c](double_free.c), `869750de71218c308c54ab9c8f1b14267528fb4d`
- [heap_overflow.c](heap_overflow.c), `5314b5d9b284dad1447f77a9c1b0a6fe419baaf4`

학생 원본 로그 커밋: [71e7dfb](https://github.com/ethan1100110000/security/commit/71e7dfbab2c4acc1c750402c1989ff5a050dd035). 원격 main에서 세 파일의 전문을 직접 확인했다.

## 관찰 결과

각 ASan 실행은 별도 프로세스이며, 같은 수치 주소가 다른 실행에서 같은 객체임을 의미하지 않는다.

| 항목 | 원시 로그 및 위치 | 시도한 연산 | 오류 시 수명 상태 | 공간 범위 | 관찰된 주소 |
| --- | --- | --- | --- | --- | --- |
| UAF | [uaf_asan.txt](uaf_asan.txt), PID 128, `uaf.c:14` | 1바이트 READ | 이미 해제 | 이전 32바이트 영역 내부 | `0x503000000040` |
| Double Free | [double_free_asan.txt](double_free_asan.txt), PID 129, `double_free.c:13` | FREE | 이미 해제 (첫 free 9행) | 바이트 접근 범위 비교 해당 없음 | `0x503000000040` |
| Heap Overflow | [heap_overflow_asan.txt](heap_overflow_asan.txt), PID 130, `heap_overflow.c:8` | 1바이트 WRITE 시도 | 할당 상태 | 우측 경계 바로 밖 | `0x503000000060` |

세 로그 모두 `ABORTING`으로 끝난다. UAF는 할당 6행·해제 11행·접근 14행을 함께 보고한다. Double Free는 할당 5행·첫 해제 9행·재해제 13행을 함께 보고한다. Overflow는 할당 5행과 경계 밖 쓰기 시도 8행을 보고한다. ASan 진단은 불법 접근 시도의 증거이며, 실제 메모리 변경이 완료되었다는 증거로 취급하지 않는다.

### GDB 대조 (학생 채팅 원문 발췌)

```text
pwndbg> p/x &a[32]
$2 = 0x503000000060
pwndbg> c
Continuing.
=================================================================
==125==ERROR: AddressSanitizer: heap-buffer-overflow on address 0x503000000060 at pc 0x55555555522d bp 0x7fffffffdf70 sp 0x7fffffffdf60
WRITE of size 1 at 0x503000000060 thread T0
```

동일 실행에서 GDB로 계산한 주소와 ASan 보고 주소가 일치한다. 원본 GDB 전문이나 시작 주소 출력은 미확보. 실제 잘못된 위치의 변경 전후 메모리 덤프는 확보되지 않았고, ASan 진단을 실제 쓰기 완료로 과장하지 않는다.

## 학생의 해석과 교정

- UAF 최초 사전 예측 4/4: free 시 수명 종료, alias 변수는 NULL로 연쇄 변경되지 않으며 정상 종료가 안전의 증거가 아님.
- ASan READ 크기와 원래 영역 내부 주소를 해석. 경계 내부의 해제 후 접근과 경계 밖의 해제 후 접근을 구분하는 질문에서 후자가 둘 다 위반한다는 점을 교정.
- Double Free와 두 번째 해제 연산은 정답. `free(NULL)`을 오류로 오인했으나 새 alias 조건에서 두 번째 해제 위치를 무힌트 정답.
- 세 오류의 연산과 수명/경계 위반을 정확히 분류. 읽기 UAF와 쓰기 UAF를 구별. ASan이 쓰기 완료 후에만 검출한다고 오인해 접근 시도와 실제 변경을 교정. 후속 정상 종료/안전성 질문 정답.
- CS: 포인터 값 전달과 객체 수명 설명 정답, 원본 포인터 변경을 위한 주소·이중 포인터 타입은 단계적 힌트 필요. 교정 후 alias 조건에서 원본만 NULL, 다른 alias는 NULL 아님, 접근 불가 모두 정답.
- Day079~085 개념 회상: 해제 후 사용자 영역이 allocator 관리 데이터로 바뀔 수 있음, 재사용이 이전 포인터의 접근을 안전하게 만들지 않음 정답. Safe-Linking 정의 힌트 후 연결 리스트 보호와 수명 검사 구분 교정. 학생의 이전 원본 자료 직접 재열람 및 독립 추가 실측은 미확인.
- Day166 D+2 (12/17): 목적지 길이 확인의 필요성, 고정 형식 문자열과 사용자 입력의 분리 2문항 개념 인출 정답. 이는 제한적 개념 복습이지 E02 정식 재평가 통과가 아님.

## 판정 및 한계

메인·CS·보안 복습·기록의 학습 회차 수행 및 학생 원본 ASan 로그 세 개의 Git 제출 확인. 이번에는 원본 로그와 학생 SHA가 실제로 확보되어 앞선 회차보다 실측 증거가 개선됐다. 다만 실험 코드는 교사 제공, GDB 전문과 실제 쓰기 전후 덤프·종료코드·정확한 환경/빌드 transcript·이전 기록 학생 직접 대조 및 모든 반례의 실행 증거는 미확보. CS와 일부 복습에는 힌트가 있었다. 엄격한 독립 실측·증빙 조건 전부 충족으로 표시하지 않는다. 시간은 미측정. W09 주차 심사와 W08/E02 정식 재평가는 별도 유지.

다음 Day170 / FINAL W09 4/5 — 같은 프로그램의 ASan/기본 빌드 비교, 탐지 한계 및 조건 변경 검증. Day167/168 D+2 만기(12/18) 확인.
