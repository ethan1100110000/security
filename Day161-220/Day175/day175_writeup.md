# Day175 · 같은 입력과 종료 코드, 서로 다른 검사 위치

2026-12-24 · FINAL W10 4/5

길이 17을 B에 넣으면 두 빌드 모두 SIGABRT로 끝난다. 기본 빌드는 [22행](check.c#L22)의 단언에서, NDEBUG 빌드는 [27행](check.c#L27)의 명시적 중단에서 멈춘다. 종료 코드 134만으로는 어느 검사가 작동했는지 구분할 수 없다.

## 예상과 실측

64바이트 중 시작 위치 48부터 남은 공간은 16바이트다. 길이 16이면 마지막 인덱스 63에 X(88)가 기록된다. 길이 17은 한 바이트 초과하는 요청이다. 세 경로 모두 쓰기 전에 차단한다.

| 조건 | 기본 빌드 | NDEBUG 빌드 |
|---|---|---|
| A·B·C 16 | 모두 88 확인, 종료 0 | 미실측 |
| A 17 | 요청 거부, 반환 2 | 동일 |
| B 17 | assert 실패, 134 | writer 진입 후 abort, 134 |
| C 17 | writer 진입 후 abort, 134 | 동일 |

학생은 A와 B의 검사, 마지막 바이트를 먼저 설명했다. C는 공통 검사 코드를 다시 보고 예측을 수정했다. NDEBUG에서 B가 C와 같은 경로를 따른다는 예측은 실행 전에 맞혔다.

[기본 출력](results.txt) · [NDEBUG 출력](ndebug_results.txt) · [기본 스택](bt_debug.txt) · [NDEBUG 스택](bt_ndebug.txt)

두 스택 모두 #0은 시그널 전달 지점이다. 기본 빌드는 #7 apply와 #4 abort 사이에 단언 처리 프레임 두 개가 있다. 변경 빌드는 #5 apply에서 #4 abort로 바로 이어진다. writer 진입 메시지도 후자에서만 보인다. 외부 입력의 범위 검사는 일반 조건문으로 유지하고, 예상 가능한 거부는 호출자가 처리할 수 있게 반환한다.

## 실제 메모리 오류와 대조

아래는 Day169 학생 원본을 교사가 재검토한 결과다. 오늘 check.c에서 해당 오류를 일으키지는 않았다.

| ASan 원본 | 근거 | 수정 원칙 |
|---|---|---|
| [수명 종료 후 읽기](../Day169/uaf_asan.txt) | 11행 해제 후 14행에서 1바이트 읽기 | 마지막 사용 뒤 해제하고 별칭의 사용 종료 |
| [중복 해제](../Day169/double_free_asan.txt) | 9행과 13행의 같은 할당 해제 | 해제 책임을 한 소유자에게 부여 |
| [범위 초과](../Day169/heap_overflow_asan.txt) | 8행의 1바이트 쓰기 시도 | 시작 위치를 먼저 확인하고 남은 길이 검사 |

## 복습과 한계

단일 포인터 인자와 호출자의 포인터 주소를 구분했다. 대상 변경과 값 변경을 새 예제로 맞혔다. 처음에는 시그널 전달 지점과 감지 지점을 혼동했다. Day169 D+7 수명, Day172·173 D+2 초기화와 비트 손실을 복습했다. calloc 버전 차이는 힌트 후 정답으로 독립 재확인 대상이다. Day080~084 관련 실패 분류를 복습했으며 학생의 과거 원문 직접 대조는 미확인이다.

## 재현

교사 제공 [소스](check.c) 160af3722a11e99de0e764a5e3c3798d804ae34f · 학생 실행 로그 8c343fe732d3f0ed8770538568d6134b4e2a77a5. Ubuntu x86-64, GCC, GDB/pwndbg. 당일 버전 출력은 미수집. 아래는 안내한 빌드와 실행 절차다.

```bash
gcc -Wall -Wextra -O0 -g check.c -o check
gcc -Wall -Wextra -O0 -g -DNDEBUG check.c -o check_ndebug
for m in A B C; do
  for n in 16 17; do ./check "$m" "$n"; echo "exit=$?"; done
  ./check_ndebug "$m" 17; echo "exit=$?"
done
for exe in check check_ndebug; do
  gdb -q -batch -ex 'run B 17' -ex bt "./$exe"
done
```
