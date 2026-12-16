# Day167 / FINAL W09 1/5 — glibc allocator 내부 재구성

2026-12-16. 교사 작성 보고서. 학생 채팅 제출 관찰과 교사 소스 확인을 구분한다.

## 환경·재현

학생 보고 glibc 2.35, GDB/pwndbg. [실험 원본](heap167.c), [재현 안내](README.md), 배포 SHA `09bb953d33ad7390c578d660017826a58e73751c`. 안내 빌드: gcc -g -O0 -Wall -Wextra -fno-omit-frame-pointer heap167.c -o heap167. GDB: b checkpoint; r; heap; c; heap; tcachebins; c; heap; tcachebins. 학생의 GCC 버전 및 실제 빌드 명령 전문 미제출.

## 정상 할당 관찰

학생 실행 출력:
```
a=0x5f0f4506b2a0 request=0x18 usable=24
b=0x5f0f4506b2c0 request=0x19 usable=40
c=0x5f0f4506b2f0 request=0x20 usable=40
checkpoint 1
checkpoint 2
d=0x5f0f4506b2f0 reused_b=0 reused_c=1
checkpoint 3
```

별도 GDB 실행에서 a/b/c 청크 시작 주소 0x555555559290/0x5555555592b0/0x5555555592e0, 크기 0x20/0x30/0x30, size 필드 0x21/0x31/0x31 확인. 해제 뒤 b/c는 Free chunk (tcachebins), size 0x31 유지.
```
0x30 [  2]: 0x5555555592f0 —▸ 0x5555555592c0 ◂— 0
```
기존 d 재할당 뒤 c 회수 및 b 잔류는 학생 일치 보고이며 해당 checkpoint 원문 미제출. 최초 주소 차 계산 및 alignment, prev_size 활용 개념을 교정하고 새 크기 계산(40/41/50 요청) 모두 정답.

## 조건 변경 무힌트 검증

마지막 malloc 요청만 0x19에서 0x18로 변경. 학생의 사전 예측: 0x20 청크, b/c 미재사용, 0x30 bin 2개 유지. 제출 GDB 발췌와 일치:
```
Allocated chunk | PREV_INUSE
Addr: 0x555555559720
Size: 0x20 (with flag bits: 0x21)

Top chunk | PREV_INUSE
Addr: 0x555555559740
Size: 0x208c0 (with flag bits: 0x208c1)

0x30 [  2]: 0x5555555592f0 —▸ 0x5555555592c0 ◂— 0
```
기존 top 시작 0x555555559720, 크기 0x208e0과 비교해 정상 top 분할과 일치한다. 변경된 학생 원본 파일은 로컬에 있으며 원격 제출 미확인.

## 소스 대조·CS

교사가 종료 시 [upstream glibc-2.35 malloc.c](https://github.com/bminor/glibc/blob/glibc-2.35/malloc/malloc.c)를 GitHub에서 실제 조회했다. request2size의 최소 크기 조건과 정렬 마스크, tcache_put/get의 head 삽입/제거 및 count 증감 확인. 설치된 배포판 패치까지 동일하다는 의미는 아니며 학생 직접 원본 열람 미확인. 학생은 ~15의 signed 해석 -16, 하위 4비트 제거, 요청 25의 결과 48을 설명했다.

CS: 반환 포인터와 청크 시작 분리, PREV_INUSE의 의미, 16바이트 정렬에 따른 플래그 비트 사용, 일반 arena 청크의 유효 용량, prev_size와 병합 조건을 교정 후 설명. tcache 즉시 병합 지연 및 LIFO 이해, 새 조건 실측 성공.

## Day079~085 복습

교사가 해당 7개 과거 write-up 원본 확인. 학생은 최초 회상에서 double free를 잊었으나 교정 후 UAF와 double free 및 alias 수명 문제를 구분. 같은 주소가 재할당된 경우 기존 alias가 유효해진다는 최초 오답을 교정했고, 새 유효 포인터 c를 b에 대입한다는 정답을 스스로 재제안했다. 이 마지막 항목은 독립 첫 시도 성공이 아닌 교정 후 답변으로 기록한다. malloc 성공·객체 수명·범위 확인 및 단일 소유권 유지 필요. 학생 직접 과거 파일 열람 및 수명 반례의 별도 무힌트 실측은 미확인.

## 판정

메인 정상 실험 및 새 조건 무힌트 실측 성공, CS/복습 학습 수행, 교사 보고서 및 콘솔 발췌 저장. 학습 회차 마감, 다음 Day168. 학생 원본 변경 코드와 신규 학생 SHA, 실제 빌드 명령·환경 전문, 정상 checkpoint 3 원문, 학생 직접 소스/과거 기록 대조와 독립 수명 반례 미확보로 엄격 증빙 완료는 유보한다. W08/E02 미통과는 그대로 추적한다. 수명/소유권 새 조건 인출을 Day168 복습 및 D+2에 배치하고 기존 Day167 전체를 반복하지 않는다. 학습 시간 미측정.
