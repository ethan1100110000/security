# Day168 / W09 2/5 — 정상 allocator 경로 비교

glibc 2.35 기준으로 정상 할당·해제·재할당을 관찰하는 소스 공개 실험. 해제된 메모리를 프로그램에서 역참조하거나 변경하지 않는다. 주소 재사용 여부만 정수 주소 표현으로 비교한다.

## 빌드

```bash
getconf GNU_LIBC_VERSION
gcc -g -O0 -Wall -Wextra -fno-omit-frame-pointer heap168.c -o heap168
gdb ./heap168
```

## 네 가지 시퀀스

| 번호 | 실험 조건 |
|---|---|
| 1 | 작은 동일 크기 두 객체, 기본 allocator 설정 |
| 2 | 1번과 동일, tcache 비활성화(진단용 설정) |
| 3 | 큰 객체와 살아 있는 인접 할당 |
| 4 | 큰 객체, 인접 할당 없이 관찰 |

GDB에서 각 새 실행의 환경을 확인한다. 2번에서만 `set environment GLIBC_TUNABLES glibc.malloc.tcache_count=0`를 적용하고 다음 실행 전 `unset environment GLIBC_TUNABLES`로 원복한다(기존 사용자 설정이 있으면 원래 값을 복구한다).

`b checkpoint`, `run 1` 등으로 시작. checkpoint 1은 할당 후, 2는 해제 후, 3은 재할당 후이다. `heap`, `bins`와 정상 실행 출력을 관찰한다. 각 시퀀스에서 사전 예측 → 실측 → 예측 수정 및 근거 기록. 설정이나 버전에 따른 차이는 실패가 아니라 관찰 항목이다. 학생 환경에서 컴파일 및 실행 필요.

CS: 연결 리스트, 크기 분류, allocator 불변조건. 복습: 객체 수명과 소유권, Day079~085의 기존 관찰 기록. 원본 로그와 실제 변경 파일은 학생이 보존한다.
