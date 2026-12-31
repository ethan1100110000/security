# Progress Log

이 파일은 새 채팅에서도 바로 이어가기 위한 기준 파일이다.
실제로 수행한 학습과 검증 결과를 기록하고, 향후 계획은 완료 기록과 구분한다.

- Last completed: 증거와 함께 확인한 마지막 완료 Day
- Active plan / Plan position: 적용 계획과 실제 진행 중인 주차
- Current focus: 현재 진행 내용과 확인된 이해 수준
- Next task: **Day179 / W11 3/5 진행 중**. CS와 Day175 D+7 완료. Day178 본 과제는 별도 관리.

---

## Operating Rule

공부 시작 전:
- 최신 저장소의 이 로그, [최종 학습계획표](pwn_binary_exploitation_FINAL_research_readiness_2027.xlsx), [복습·교사 규칙](review_rules.md)을 확인한다.
- 현행 일일·주간 과제는 단일 최종 엑셀 [`pwn_binary_exploitation_FINAL_research_readiness_2027.xlsx`](pwn_binary_exploitation_FINAL_research_readiness_2027.xlsx)의 `01_일일124`·`02_주간25`를 따른다. 실제 완료·다음 Day는 이 로그, 운영 기준은 엑셀 `08_운영규칙`, 지연복습은 `13_장기기억`·`14_복습실행로그`를 따른다. 폐기된 계획은 Git history에만 남긴다.
- 사용자는 로컬 저장소에서 다음을 실행한다. 충돌이나 미커밋 변경이 있으면 강제 덮어쓰기하지 않고 먼저 확인한다.

```bash
cd /mnt/d/security-roadmap
git pull --ff-only
```

하루 기준:
- 메인·CS·이전 보안 전반 복습·기록을 모두 수행한다. 120/30/30분은 권장 배분이며, 2026-10-27 사용자 확인에 따라 시간을 측정하거나 최소 시간 충족을 완료 조건으로 요구하지 않는다.
- 자격증 공부와 휴식은 별도다. 실제 내용·컨디션에 따라 시간을 조정하며 주말 학습은 필수가 아니다.
- 메인에는 논문 영어 읽기, 자체 코드 분석·검증, 비교 실험, 결과 설명과 지원 준비를 포함한다.
- CS는 정의뿐 아니라 예제·그림·작은 구현·조건 변경 질문으로 확인한다.
- 2회독은 pwn에 한정하지 않는다. 실제로 학습한 리눅스·어셈블리·메모리·리버싱·보호 기법·퍼징을 순환한다.
- 사용자가 먼저 예상·분석 계획·근거를 설명하고, ChatGPT는 질문·반례·단계적 힌트로 검토한다.

진도와 기록:
- 기존 Day 번호를 이어간다. Day129 다음 학습은 Day130이며, 새 계획 W01과 함께 기록한다.
- 계획표 날짜가 지났다고 완료 처리하지 않는다. 계획 전환이나 짧은 개념 문답만으로 전체 Day를 완료하지 않는다.
- 이전 계획의 Day130 이후 항목은 새 계획의 선후 관계와 약점에 맞춰 배치한다. 기존 다음 작업을 자동 실행하지 않는다.
- 공부가 끝나면 사용자가 해당 Day의 코드·관찰 자료·설명 문서를 commit/push한다.
- ChatGPT는 사용자 commit과 실제 수행 내용을 확인한 뒤 이 로그의 포인터와 일일 기록을 갱신한다.
- 주간 목표를 5회로 나눠 `Day번호 / N주차 M/5`로 표시한다. 1회 질문·범위, 2회 근거·개념, 3회 추적·관찰, 4회 조건 변경·반례, 5회 설명·기록을 기본으로 하되 실제 주제에 맞춘다. 지연 시 다음 학습일에 해당 회차를 이어간다.
- 엑셀은 계획만 담는다. 실제 시간·진도·답변·약점·검증 결과는 Git 로그로 관리한다.
- 논문 요약 수나 실험 성공 여부만으로 완료하지 않는다. 문제·가정·방법·결과·한계를 독립적으로 설명해야 한다.

---

## Current Pointer

> **수강신청 알림 종료(2026-12-18):** 학생이 KG아이티뱅크 교양 3학점 수강신청 완료를 보고함. 공부 시작 시 반복 알림은 중단하며 학점 인정·학위 요건의 최종 행정 확인은 별도 유지.

> 2026-11-15 확정 FINAL 엑셀만 현행 계획으로 사용. 학습 완료는 날짜가 아닌 실측과 Git 증거로 판정한다.

- Last completed (학습 회차): **2026-12-30 — Day177 / FINAL W11 1/5 완료 (대체 실습 기준)**. [보고서](../Day161-220/Day177/day177_writeup.md).
- Last strict completed: **Day165** (당시 증빙 예외 기록 유지). Day166 정식 평가 및 Day167~175 전체 증빙 계약 일부 미충족.
- Active plan: [Binary Exploitation FINAL.xlsx](pwn_binary_exploitation_FINAL_research_readiness_2027.xlsx), Day153~276. 과제·정식 통과 기준 유지.
- Plan position: **Day179 / W11 3/5 진행 중**. W10 완료 (학습자 요청에 따라 증빙 예외 적용).
- Main/CS/review: [Day177 보고서](../Day161-220/Day177/day177_writeup.md) — 객체 수명·동시성 문답 보완, 기존 9개 검사 및 교사 추가 검증 206건 통과, Day080·083·084 교사 대조.
- Evidence: [Day175](../Day161-220/Day175/day175_writeup.md) 학생 로그 4개 `8c343fe732d3f0ed8770538568d6134b4e2a77a5`. 과거 ASan 원본 3종 별도 대조.
- 지연복습: Day167/168 D+2(12/18) 개념 통과, D+7(12/23 개념 복습), D+21(2027-01-06), D+60(2027-02-14). Day169/170 D+2(12/21) 교정 후 통과; D+7(12/24 Day169 개념 복습, 12/25 Day170 예정), D+21(2027-01-07·08), D+60(2027-02-15·16). Day171 D+2(12/23 개념 복습), D+7(12/28), D+21(2027-01-11), D+60(2027-02-19). Day172/173 D+2(12/24 개념 복습, calloc 힌트 사용), D+7(12/29), D+21(2027-01-12), D+60(2027-02-20).
- Open assessment debt: **W08/E02 미통과**, Day166 잠정 15/24 유지. D+2 개념 2문항, D+7(12/22) 자료형/정보 손실 교정 및 Day173 연결 개념 검증 일부 수행; 원래 길이 검사 독립 적용과 정식 재평가 미완료. D+21(2027-01-05), D+60(2027-02-13). **W09 학습 5/5 / 정식 주차 심사 보완 대기** — Day172 정상 재사용 4조건 독립 사전예측 및 원본 주소·환경 증거 확보, Day174 내부 상태 관찰 4조건 보완, 남은 독립 평가 조건 추적. 최종 판정 전 해소 필요.
- 보완 운영: 12/21 사용자 승인에 따라 관련 정규 실험·CS·복습에 미해결 항목 편입. 12/22 요청 반영, 단순 계산·반복 문답보다 실제 코드·바이너리 분석 중심으로 적용형 검증. 기준·증거 유지. [운영 규칙](review_rules.md).
- 이전 과제 (완료): **Day176 / W10 5/5** — FINAL 계획표 확인 후 진행. 독립 조건 변경 검증, 과거 원문 직접 대조 및 만기 복습 편입.

---

## Plan Change and Concept Check

### 2026-10-05 — 연구실 준비 계획 전환
- Status: 계획 확정 및 짧은 개념 확인. Day130 정규 학습·실험은 미완료.
- Plan: 한양대 SSLab의 공개 연구를 참고해 바이너리 분석·퍼징을 주력으로, 메모리 안전성·시스템 구조를 관련 기초로 준비한다. AIMFuzz와 BASTAG를 핵심 읽기 후보로 두고 실제 모집 주제·여건은 별도로 확인한다.
- Time: 평일 메인 120분, CS 30분, 보안 전반 2회독 30분. 자격증 공부는 별도.
- CS: C/C++, 자료구조·알고리즘, 운영체제·컴퓨터구조, 네트워크·DB·이산수학·실험 통계를 면접 및 연구 이해 수준으로 연결한다.
- Concept check: 사용자는 16바이트 읽기 전용 버퍼의 첫 4바이트 수정이 범위 안이지만 권한상 허용되지 않는다고 답했다. 길이 검사만으로 권한 없는 쓰기를 막을 수 없다는 이유도 설명했다.
- Limit: 접근 주체를 처음에 입력값으로 혼동했던 부분을 교정했다. 실제 권한 강제 메커니즘의 구현·실험, BASTAG의 상세 방법 이해까지 확인한 것은 아니다.
- Project decision: 대표 질문은 예비 검토 후 W13에 확정한다. 현재 후보는 자체 코드의 상태 초기화 방식에 따른 반복 테스트의 일관성과 비용 비교다. 범위 검사와 권한 검사를 같은 보장을 제공하는 대체 방법처럼 단순 비교하지 않는다.
- Next: 위 Current Pointer에 따라 Day130 / W01을 시작한다.

---

## Recent Daily Log

### Day079
- Topic: Unsorted bin 3 - exploit 연결
- Status: done
- Result: 메뉴형 UAF에서 unsorted-bin `fd/bk`를 leak해 libc base를 계산하고, 별도 BOF를 `ret → pop rdi → /bin/sh → system`으로 연결해 shell을 획득했다.
- Problems: raw 16바이트를 `fd=data[:8]`, `bk=data[8:16]`으로 분리해야 하며, 이번 체인은 tcache poisoning을 사용하지 않았다.
- Next: Day080

### Day080
- Topic: Heap mini-exam + Day001~Day079 보안 필기시험
- Status: done
- Result: unsorted-bin leak과 Safe-Linking mask leak, tcache poisoning, callback overwrite를 한 프로세스에서 결합해 `system("/bin/sh")`을 실행했다. 추가 필기시험 30문항과 오답 복습도 완료했다.
- Problems: tcache count가 1이면 poisoned target까지 반환되지 않으며, tail/NULL entry에서 mask를 구해야 한다. raw leak은 고정 길이 수신이 안전하다.
- Next: Day081

### Day081
- Topic: Hook overwrite / modern glibc 대체 흐름
- Status: done
- Result: glibc 2.35에서 `__free_hook` 심볼은 존재하고 writable했지만 `free()` 실행 경로가 사용하지 않음을 확인했다. 대신 writable `.data` callback을 `puts`에서 `system`으로 덮어 shell을 획득했다.
- Problems: target은 writable뿐 아니라 addressable, triggerable, argument-compatible해야 한다. Full RELRO는 일반 `.data` callback을 보호하지 않는다.
- Next: Day082

### Day082
- Topic: Heap → ROP 전환 / heap fake stack pivot
- Status: done
- Result: callback을 `leave; ret`으로 덮고 heap 객체 내부 fake stack으로 pivot해 `system("/bin/sh") → exit(0)` ROP를 실행했다.
- Problems: fake stack을 heap mapping 시작 근처에 두면 `system()`의 하향 stack 확장 공간이 부족해 실패했다. 큰 region의 높은 offset으로 옮겨 해결했다.
- Next: Day083

### Day083
- Topic: Heap 복합 문제 1 - UAF stale libc leak + callback overwrite
- Status: done
- Result: `add → delete → show → edit → trigger` 흐름으로 dangling pointer 기반 raw read/write를 구성했다. `show`에서 `obj+0x20`의 stale `puts`를 leak하고 libc base와 `system`을 계산했다. `edit` payload를 `b"/bin/sh\x00".ljust(0x20, b"\x00") + p64(system)`으로 구성해 callback을 덮고 `trigger`에서 `system(data)`를 호출해 shell을 획득했다. GDB로 slot 주소, chunk raw memory, callback 값과 libc mapping을 확인했다.
- Files: Day040-100/Day083/.gdb_history, Day040-100/Day083/Makefile, Day040-100/Day083/day83, Day040-100/Day083/day83.c, Day040-100/Day083/exploit.py, Day040-100/Day083/write_up.txt
- Problems: `edit`를 `show`보다 먼저 실행하면 stale `puts`가 덮여 libc leak을 잃는다. freed chunk 전체 edit는 encoded next와 tcache key도 손상시키므로 이후 같은 size class에서 `malloc/free`를 다시 수행하면 allocator가 오염된 metadata를 해석해 실패할 수 있다. 이번 exploit은 edit 직후 allocator를 다시 사용하지 않고 dangling pointer의 callback을 직접 trigger했다.
- Next: Day084

### Day084
- Topic: Heap 실패 케이스 day
- Status: done
- Result: 잘못된 free 순서, double-free abort, 잘못된 libc base를 각각 재현·분류했다. `free(a); free(b);` 이후 상태가 `b → a → NULL`임을 정정하고, raw metadata에서 `b+0x00`은 encoded `a`, `a+0x00`은 encoded NULL인 `a >> 12`, `a+0x08`은 tcache key임을 기록했다. 기본 재해제는 `free(): double free detected in tcache 2`와 `SIGABRT`를 발생시키며, key를 변조한 추가 실험에서는 count 2와 `a → a` self-loop가 만들어짐을 분리해 설명했다. 잘못된 libc offset에서는 `wrong_system == puts_leak`이 되어 `puts("/bin/sh")`만 실행되는 원리도 확인했다.
- Files: Day040-100/Day084/day84, Day040-100/Day084/day84.c, Day040-100/Day084/write_up.txt
- Problems: allocator abort 상태와 metadata 변조 우회 상태를 혼동하지 않아야 하며, tcache freelist 방향과 raw encoded pointer를 별도로 검증해야 한다.
- Next: Day085

### Day085
- Topic: Heap Exploitation Capstone / Heap 포트폴리오 checkpoint
- Status: done
- Result: small UAF raw read에서 단일 tcache entry의 encoded NULL을 Safe-Linking mask로 사용하고, 객체의 stale `self`와 `default_callback` 필드에서 heap/PIE 정보를 확인했다. large UAF는 guard allocation으로 top consolidation을 막아 unsorted-bin `fd`를 leak하고 libc base와 `system`을 계산했다. small tcache count를 2로 구성한 뒤 `encoded_target = (control_region+0x4000) ^ mask`로 poisoning해 writable `.bss` 주소를 두 번째 `malloc(0x60)` 반환값으로 얻었다. 해당 영역에 dummy RBP, 정렬용 `ret`, `pop rdi; ret`, `"/bin/sh"`, `system`, `leave; ret` callback을 배치해 stack pivot과 shell 실행에 성공했고 `id`, `whoami` 명령 결과까지 확인했다.
- Files: Day040-100/Day085/.gdb_history, Day040-100/Day085/Makefile, Day040-100/Day085/day85, Day040-100/Day085/day85.c, Day040-100/Day085/exploit.py, Day040-100/Day085/write_up.txt
- Problems: tcache count가 1이면 poisoned target이 반환되지 않는다. target을 평문으로 기록하면 Safe-Linking 검증/디코딩 과정에서 실패하며, 정렬용 `ret`을 제거하면 `system()` 진입 시 ABI 정렬 문제로 실패할 수 있다. Full RELRO에서는 GOT 대신 writable하고 trigger 가능한 control object를 선정해야 한다.
- Next: Day086

### Day086
- Topic: Reversing — Ghidra 1: import와 함수 목록 파악
- Status: done
- Result: stripped PIE의 entry에서 `__libc_start_main` 첫 번째 인자를 추적해 main offset `0x15d7`을 찾았다. 문자열, xref, decompiler와 Listing을 이용해 `read_token`, `check_format`, `transform_token`, `check_transformed`, `calculate_token_hash`, 성공/실패 출력 함수의 역할을 복원했다. 변환식 `out[i] = (in[i] ^ key[i % 5]) + i`, key `13 37 21 5a 0c`, 기대 배열을 바탕으로 `xref_and_strings`를 역산하고 rolling hash `0xf3d270b4`까지 일치함을 확인했다. GDB에서 `$rbp-0x20`의 변환 결과와 `$base+0x2020`의 기대 배열이 동일하고 래퍼 반환값이 `EAX=1`임을 확인했으며 실제 실행도 성공했다.
- Files: Day040-100/Day086/.gdb_history, Day040-100/Day086/README.txt, Day040-100/Day086/day86_challenge, Day040-100/Day086/write_up.txt
- Problems: Ghidra 주소 `0x001014c5`에서 image base를 빼 RVA `0x14c5`를 구한 뒤 runtime PIE base를 더해야 한다. Ghidra 변수명 `local_28`과 실제 스택 offset `[rbp-0x20]`을 구분해야 하며, `memcmp` 자체는 같을 때 0이지만 bool 래퍼는 성공 시 1을 반환한다.
- Next: Day087

### Day087
- Topic: Reversing — Ghidra 2: strings / XREF / caller 흐름
- Status: study done; repository cleanup pending
- Result: 문자열 XREF에서 main과 성공·실패 출력 함수를 추적하고, `FUN_00101510`에는 코드 caller가 없음을 확인해 maintenance 문자열을 decoy로 판정했다. alias `route_87`, phrase `xref_guides_flow`를 복원하고 실제 성공을 확인했으며 GDB에서 `check_alias()` 직후 `EAX=1`을 확인했다.
- Files: Day040-100/Day087/README.txt, Day040-100/Day087/day87_challenge, Day040-100/Day087/wrtie_up.txt
- Problems: 파일명 `wrtie_up.txt` 오타와 실패 경로 기록은 이후 저장소 정리 시 보완한다.
- Next: Day088

### Day088
- Topic: Reversing — Ghidra 3: rename / type recovery
- Status: study done; repository cleanup pending
- Result: 반복되는 offset으로 0x40바이트 `AnalysisContext` 구조를 복원했다. header 검사, handle 검사, phrase transform, digest 계산, 단계별 score 증가 흐름을 분석하고 정상 입력의 phrase `recover_the_type`와 성공 출력을 확인했다.
- Files: Day040-100/Day088/README.txt, Day040-100/Day088/day88_challenge
- Problems: standalone write-up과 custom type 적용 전후 증거는 이후 저장소 정리 시 보완한다.
- Next: Day089

### Day089
- Topic: Reversing — Stripped 1: entry에서 main 찾기
- Status: done
- Result: ELF entry에서 `__libc_start_main` 호출을 추적해 `FUN_0010148c`를 main으로 복원했다. GDB에서 호출 시점의 `RDI`를 확인하고 `RDI - 0x148c`가 PIE base와 일치함을 검증했다. checker의 XOR 조건을 역산해 `undry_umai_aaa`로 성공했으며 마지막 세 문자는 길이만 검사되고 실제 비교에서 누락된 under-validation임을 확인했다.
- Files: Day040-100/Day089/.gdb_history, Day040-100/Day089/README.txt, Day040-100/Day089/day89_challenge
- Problems: ELF entry는 main이 아니라 `_start`이며, 문자열 XREF만으로 main을 확정하지 않고 `__libc_start_main`의 첫 번째 인자 흐름을 근거로 삼아야 한다.
- Next: Day090

### Day090
- Topic: Reversing — Stripped 2: 함수 경계 복원
- Status: done
- Result: 정상 입력 `boundary_xref_90`과 출력 tag `875a32e8`을 확인했다. `FUN_001011c0`은 `0x0010142d`의 직접 call XREF, `EDI/SIL` 인자 사용, `EAX` 반환값, `0x001011cc`의 `ret`을 근거로 독립 leaf 함수로 판정했다. 경계는 `0x001011c0–0x001011cc`, 크기는 13바이트이며 표준 frame prologue가 없어도 함수일 수 있음을 확인했다.
- Files: Day040-100/Day090/README.txt, Day040-100/Day090/day90_challenge, Day040-100/Day090/write_up.txt
- Problems: `push rbp; mov rbp,rsp`는 함수 판정의 필수 조건이 아니다. `ret` 뒤의 NOP/UD2는 함수 본문이 아닌 패딩 또는 트랩 영역으로 구분해야 한다.
- Next: Day091

### Day091
- Topic: Reversing — Stripped 3: control-flow 문서화
- Status: done
- Result: ELF entry에서 `__libc_start_main`의 첫 번째 인자 `RDI`를 추적해 main offset `0x161a`를 복원했다. main은 stdin/stdout buffering을 설정한 뒤 `0x1589`를 호출하며, 처리 함수는 `0x11d0`에서 입력을 받고 실패를 분기한 뒤 `0x1458`의 검증 결과를 `0x14d0`에 전달해 성공·실패 출력을 선택한다. caller/callee, 인자 레지스터, 반환값 검사와 분기 방향을 기준으로 전체 흐름을 정리했다.
- Problems: 서로 다른 바이너리의 주소를 섞으면 main 후보와 함수 경계를 잘못 판정할 수 있다. 항상 현재 ELF의 entry와 `lea rdi, [rip+...]` 계산을 먼저 고정한 뒤 call graph를 작성해야 한다.
- Next: Day092

### Day092
- Topic: Reversing — Crackme 1: 분기 조건 분석
- Status: done
- Result: stripped PIE의 `_start`에서 `lea rdi, [rip+0x2af]`를 추적해 main offset `0x135e`를 확인했다. 입력 래퍼의 `fgets`/`strcspn` 흐름과 검증 함수의 `strlen(input) == 8`을 복원한 뒤, equality·범위·문자 간 합/XOR·비트 마스크 조건을 조합해 성공 입력 `R5AaYBGN`을 만들었다. 실제 실행에서 `ACCESS GRANTED`를 확인하고 한 조건을 바꾼 입력으로 `ACCESS DENIED`도 확인했다.
- Files: Day040-100/Day092/day92_crackme, Day040-100/Day092/s, Day040-100/Day092/write_up.txt
- Problems: `cmp src/dst` 피연산자 순서와 `jg`의 signed 해석, `jb`의 unsigned 해석을 분리해야 한다. `movzx/movsx` 확장 방식과 `OF/CF`의 의미는 추가 복습이 필요하다.
- Next: Day093

### Day093
- Topic: Reversing — Crackme 2: loop verifier 역산
- Status: done
- Result: 10바이트 입력을 순회하는 검증 루프를 분석해 `key_index = (3*i+1)%10`, key XOR, `ROL8((i%3)+1)`, `+7*i+3`의 정방향 식을 복원했다. 비교 대상에서 `7*i+3`을 빼고, `ROL8`을 `ROR8`로 되돌린 뒤 같은 key 바이트로 XOR해 성공 입력 `R3-L00P-7N`을 구했으며 실제 실행에서 `ACCESS GRANTED`를 확인했다. CS에서는 `strcmp`와 `memcmp`의 종료 조건 차이, 부분 비교, 널 종료 누락 및 잘못된 길이로 인한 범위 밖 읽기와 UB를 정리했다.
- Files: Day040-100/Day093/.gdb_history, Day040-100/Day093/day93_crackme, Day040-100/Day093/write_up.txt
- Problems: Ghidra의 `'\a'`와 `'\x03'`는 각각 7과 3이며, `target[i]`에서 이 덧셈을 먼저 제거해야 함수 반환값을 얻을 수 있다. 회전 함수의 역연산 결과는 입력 자체가 아니라 XOR 직후 값이므로 같은 key로 한 번 더 XOR해야 한다. 모든 중간값은 1바이트로 맞춘다.
- Next: Day094


### Day094
- Topic: Reversing — Crackme 3: keygen logic / chained state verifier
- Status: done
- Result: 입력에서 시작해 각 반복의 상태 변화가 다음 반복으로 전달되고 최종 결과 배열과 비교되는 chained-state verifier 흐름을 분석했다. 독립적인 바이트 조건이 아니라 이전 state에 의존하는 순차 계산이라는 점을 기준으로 keygen 로직의 loop/state 추적을 완료했다.
- Files: Day040-100/Day094/day94_crackme
- Problems: 이전 반복의 state를 갱신하기 전에 덮어쓰면 데이터 의존성을 잃는다. 각 연산의 8비트 절삭과 정방향 계산 순서를 유지해야 한다.
- Next: Day095

### Day095
- Topic: Reversing — 분석 write-up과 C-like pseudo-code
- Status: done
- Result: 12바이트 입력의 개행 제거와 길이 검사, `state = 0x3d`에서 시작하는 변환 루프, `memcmp(calculated, target, 12)` 성공 조건을 문서화했다. `key[(5*i+2)%12] ^ input[i]`, 이전 state와 `3*i`의 덧셈, `ROL8`, `(0xa5-7*i) ^ new_state`를 의사코드로 정리하고 역산 순서를 함께 기록했다. CS에서는 의사코드에 분기·반복, 상태 의존성, 자료형 크기와 8비트 오버플로를 보존해야 함을 정리했다.
- Files: Day040-100/Day095/write_up.txt
- Problems: `old_state → new_state` 의존성을 유지해야 하며, `movzx`와 `movsx`의 0 확장·부호 확장을 구분해야 한다. write-up에는 objdump/GDB 교차검증 계획만 기록되어 있다.
- Next: Day096

### Day096
- Topic: Reversing — CFG 1: branch/loop 복원
- Status: done; GDB/objdump cross-check skipped by user
- Result: 어셈블리를 6개 basic block으로 나누고 `B5 → B2`의 back edge와 `B2 → B6`의 종료 간선을 찾아 반복문을 복원했다. `ecx < 4`인 동안 반복하고 짝수일 때만 `eax += ecx`를 수행하는 C-like 의사코드를 작성했으며 최종 `eax = 2`를 계산했다. CS에서는 조건부 점프는 보통 2개, 무조건 점프는 1개, `ret`은 함수 내부에서 0개의 후속 경로를 가지며 일반적인 함수 내부 CFG에서는 `call` 뒤 실행이 이어질 수 있음을 정리했다.
- Files: Day040-100/Day096/write_up.txt
- Problems: `test ecx, 1; jne`에서 홀수는 `add`를 건너뛰고 짝수는 fall-through한다. basic block의 총개수와 한 블록의 outgoing edge 수를 구분해야 한다. 계획표의 GDB/objdump 교차검증은 사용자 요청으로 생략했다.
- Next: Day097

### Day097
- Topic: Reversing — CFG 2: switch/jump table
- Status: done
- Result: stripped PIE의 switch 함수에서 `a-0x14`로 case 인덱스를 만들고 `ja`로 0~7 범위를 검사한 뒤, 4바이트 signed 상대 오프셋을 `movsxd`로 확장해 테이블 기준 주소에 더하고 간접 점프하는 흐름을 복원했다. 두 번째 함수의 `ROR32` 조건을 역산해 `b=0x4d2a9c17`을 구하고 case별 결과를 비교해 `a=0x1a`를 찾았으며 최종 입력 `26 1294638103`으로 성공했다. GDB에서 인자, case 인덱스, 초기 XOR 값과 실제 jump table 경로를 확인했다. CS에서는 case 밀도에 따른 `cmp`/분기 트리/jump table 선택, `ja`의 `CF=0 && ZF=0` 조건, signed 상대 오프셋의 부호 확장을 정리했다.
- Files: Day040-100/Day097/.gdb_history, Day040-100/Day097/day97_switch_lab, Day040-100/Day097/write_up.txt
- Problems: Ghidra의 함수 이름은 stripped 바이너리의 심볼이 아니며 PIE에서는 파일상 offset `0x1260`에 runtime base를 더해 breakpoint를 걸어야 한다. jump table 항목은 절대주소가 아니라 테이블 기준의 signed 32비트 상대 오프셋이므로 `mov ecx`의 zero-extension과 `movsxd rcx`의 sign-extension을 구분해야 한다.
- Next: Day098


### Day098
- Topic: Reversing — CFG 3: indirect call / function pointer
- Status: done
- Result: `param_1-0x14`의 unsigned 범위 검사와 함수 포인터 테이블을 추적해 입력 20~23이 각각 0x1300, 0x13d0, 0x14b0, 0x15a0에 매핑됨을 복원했다. `call qword ptr [rcx+rax*8]`에서 RCX는 테이블 시작 주소, RAX는 인덱스이며 `RDI=입력`, `RSI=출력 버퍼`, `RDX=12`로 전달됨을 확인했다. 0x14b0 함수의 ROL8, XOR, 연쇄 state 갱신을 역산해 성공 입력 `22 CALL_PTR_98!`을 구하고 실제 성공을 확인했다. GDB에서 `EAX=2`, `[RCX+RAX*8]=PIE base+0x14b0`, 실제 함수 진입과 인자를 검증했으며 `22 CALL_PTR_98?`와 `21 CALL_PTR_98!`은 모두 실패했다. CS에서는 인덱스 범위 검사, 함수 포인터 테이블 변조, 읽기 전용 배치와 CFI, NX 환경에서의 기존 실행 코드 재사용을 정리했다.
- Files: Day040-100/Day098/.gdb_history, Day040-100/Day098/SHA256SUMS, Day040-100/Day098/START_HERE.txt, Day040-100/Day098/day98_indirect_lab, Day040-100/Day098/day98_rev.md, Day040-100/Day098/write_up.txt
- Problems: 간접 호출 분석의 핵심은 모든 후보 함수의 복잡한 연산을 푸는 것이 아니라 입력에서 인덱스와 함수 포인터가 만들어지는 경로를 먼저 복원하고, 가능한 callee 중 성공 조건을 만족하는 경로를 선별하는 것이다. 인덱스가 정상 범위여도 테이블 항목 자체가 변조되면 호출 대상이 바뀌므로 범위 검사만으로는 충분하지 않다.
- Next: Day099


### Day099
- Topic: Reversing — Anti-debug 1: ptrace pattern
- Status: done
- Result: `ptrace(PTRACE_TRACEME)`의 성공·실패 반환값을 bool로 변환하는 anti-debug wrapper와 caller의 종료 분기를 복원했다. GDB 추적 중 ptrace 호출 직후 `RAX=-1`을 확인한 뒤 `RAX=0`으로 변경해 wrapper 반환값을 false로 만들고 정상 Token 검증 흐름에 진입했다. 검증 함수는 12바이트 입력에 대해 `diff |= input[i] ^ data1[i] ^ data2[i]`를 누적하고 `diff==0`일 때 성공하므로 `input[i]=data1[i]^data2[i]`로 역산해 `TRACE_BYPASS`를 구했다. 실제 `ACCESS GRANTED`와 `TRACE_BYPAS?`, `TRACE_BYPASSX` 실패를 확인했다. CS에서는 동적 레지스터 우회, 정적 명령어 패치, LD_PRELOAD를 통한 동적 심볼 선점과 PLT/GOT 연결을 비교했고, shellcode 복습에서 `execve("/bin/sh", NULL, NULL)`의 `RAX=59`, `RDI=문자열 주소`, `RSI=0`, `RDX=0`을 정리했다.
- Files: Day040-100/Day099/.gdb_history, Day040-100/Day099/SHA256SUMS, Day040-100/Day099/START_HERE.txt, Day040-100/Day099/day99_ptrace_lab, Day040-100/Day099/day99_rev.md, Day040-100/Day099/write_up.txt
- Problems: `PTRACE_TRACEME`는 GDB를 직접 식별하는 것이 아니라 이미 tracer가 존재해 요청이 실패하는지를 이용한다. sandbox나 보안 정책이 ptrace를 막아도 `-1`이 반환될 수 있어 오탐이 가능하다. `set $rax=0`은 현재 프로세스에서만 유효하며 재실행 시 다시 우회해야 하고, 지속적인 우회는 정적 패치나 함수 interposition 같은 별도 방법이 필요하다.
- Next: Day100


### Day100
- Topic: Reversing — Anti-debug 2: timing / trap
- Status: done
- Result: `clock_gettime(CLOCK_MONOTONIC)` 호출 사이의 루프 실행 시간을 계산하고 `cmp rax,0x2faf080; setg al`로 50ms 초과 여부를 반환하는 timing 검사를 복원했다. 루프에서 50ms 이상 정지해 `Timing anomaly detected`를 재현한 뒤 timing 함수 반환 직후 `EAX=0`으로 변경해 우회했다. trap 검사는 SIGTRAP handler 등록, 전역 flag 초기화, `INT3`, `test/sete` 순서이며 GDB가 SIGTRAP을 가로채 flag가 0으로 남으면 1을 반환해 `Trap anomaly detected`가 발생함을 확인했다. trap 함수 반환값도 0으로 변경해 정상 경로에 진입하고 `TIME_TRAP_100`으로 `ACCESS GRANTED`를 확인했다. objdump로 timing 상수와 `INT3` 이후 flag 검사 명령을 교차검증했다. CS에서는 monotonic clock의 필요성, SIGTRAP 전달 정책, Full RELRO, NX, ret2libc와 `pop rdi; ret`을 복습했다.
- Files: Day040-100/Day100/.gdb_history, Day040-100/Day100/SHA256SUMS, Day040-100/Day100/START_HERE.txt, Day040-100/Day100/day100_timing_trap_lab, Day040-100/Day100/write_up.txt
- Problems: `0x2faf080`은 80ms가 아니라 50,000,000ns인 50ms이며 `setg`이므로 정확히 50ms는 탐지하지 않는다. GDB가 의도적 `INT3`를 소비하면 프로그램 handler가 실행되지 않아 flag가 0으로 남는다. `handle SIGTRAP ... pass`의 전역 변경은 다른 trap/step 동작에도 영향을 줄 수 있으므로 특정 함수 반환값만 바꾸는 편이 영향 범위가 좁다. `set $eax=0` 우회는 현재 실행에만 유효하므로 재실행할 때 다시 적용해야 한다.
- Next: Day101


### Day101
- Topic: Reversing — Anti-debug 3: 우회 노트 / persistent branch patch
- Status: done
- Result: `ptrace(PTRACE_TRACEME)`의 원본 `RAX=-1`이 `cmp/sete/movzx`를 거쳐 wrapper 반환값 `EAX=1`이 되고, main의 `TEST → JNZ`가 탐지 실패 블록을 선택하는 흐름을 복원했다. `readelf -lW`로 실행 가능한 LOAD segment를 확인해 `file_offset = 0x1336 - 0x1000 + 0x1000 = 0x1336`을 계산했다. 원본을 보존한 채 복사본의 6바이트 `0f 85 8c 00 00 00`을 `90` 6개로 패치하고, GDB에서 `EAX=1`이 유지된 상태에서도 Token 입력 경로에 도달함을 확인했다. 패치본은 GDB 재실행 후에도 우회가 유지됐고 원본은 계속 탐지됐다. 원본 SHA-256은 `28e890295425379ce96d41e5dc14559e18acedc8f615c38b5d5dfbc7c8c6fefe`, 패치본은 `e78fcfee9f71de0991494be6db02cdf00f9edf56a06e6bde4012e76e5d437f03`이다. CS에서는 디스크 패치와 runtime patch의 지속성, NX·Full RELRO의 보호 대상, 무결성 검사와 GOT overwrite의 인자 호환성을 정리했다.
- Files: Day101-160/Day101/.gdb_history, Day101-160/Day101/SHA256SUMS, Day101-160/Day101/START_HERE.txt, Day101-160/Day101/day101_patch_lab, Day101-160/Day101/day101_patch_lab_patched, Day101-160/Day101/day101_rev.md, Day101-160/Day101/write_up.txt
- Problems: `-1`은 ptrace의 원본 반환값이고 main이 받는 wrapper 결과는 `1`이므로 두 관찰 지점을 구분해야 한다. Ghidra의 VA를 파일 오프셋으로 바로 가정하지 않고 해당 LOAD segment의 `p_vaddr/p_offset`으로 변환해야 한다. 6바이트 JNZ의 일부만 덮으면 남은 바이트가 잘못된 명령으로 해석될 수 있다. 정적 패치는 재실행 후에도 유지되지만 파일 해시와 코드가 바뀌므로 서명·self-integrity 검사에 탐지될 수 있다.
- Next: Day102


### Day102
- Topic: Reversing — Pwn from Ghidra 1: 취약점 위치 찾기
- Status: done
- Result: 안전한 `fgets` 경로와 `read(0, [rbp-0x30], 0x90)` 경로를 비교해 BOF를 찾았다. `[rbp-0x8]`의 TLS canary 저장·검사와 `__stack_chk_fail` 호출 조건을 확인했고, 출력 preview가 최대 16바이트라 후속 leak으로 바로 이어지지 않음을 구분했다.
- Files: Day101-160/Day102/SHA256SUMS, Day101-160/Day102/START_HERE.txt, Day101-160/Day102/day102_unsafe_call_lab, Day101-160/Day105/write_up.txt
- Problems: 입력 크기 제한과 출력 길이 제한은 서로 다른 보호다. Ghidra의 배열 표기만 믿지 않고 실제 `rbp` 상대 주소와 read 크기를 어셈블리에서 확인해야 한다.
- Next: Day103

### Day103
- Topic: Reversing — Pwn from Ghidra 2: stack offset 근거
- Status: done
- Result: 버퍼 시작점에서 canary, saved RBP, saved RIP까지의 stack layout을 어셈블리 피연산자로 계산했다. 실습 기준 offset은 canary `0x28`, saved RBP `0x30`, RIP `0x38`이었고, 160바이트 입력에서 RIP 뒤에 사용할 수 있는 공간은 80바이트였다.
- Files: Day101-160/Day105/write_up.txt
- Problems: Ghidra의 `local_XX` 이름은 실제 `[rbp-offset]`과 혼동될 수 있고, 디컴파일러가 padding까지 배열로 묶을 수 있다. 원본 소스의 선언 크기는 어셈블리만으로 확정하지 않는다.
- Next: Day104

### Day104
- Topic: Reversing — Pwn from Ghidra 3: exploitability 판단
- Status: done
- Result: NX, PIE, Canary, Full RELRO가 모두 활성화된 BOF를 대상으로 공격 전제조건을 정리했다. canary와 PIE를 유출할 primitive가 없으면 안정적인 제어 흐름 탈취가 어렵고, leak이 있다면 canary 보존 → PIE base 계산 → GOT read를 통한 libc leak → ret2libc 순서로 전환할 수 있음을 문서화했다.
- Files: Day101-160/Day105/write_up.txt
- Problems: BOF 존재와 exploit 가능성은 같은 결론이 아니다. Full RELRO는 GOT 쓰기를 막지만 GOT 읽기와 주소 leak 자체를 막지는 않는다.
- Next: Day105

### Day105
- Topic: Reversing — Stripped mini exam
- Status: done
- Result: `__libc_start_main`의 첫 번째 인자에서 main을 찾고 inspect/submit/quit 입력 흐름을 복원했다. submit의 56바이트 버퍼에 160바이트를 받는 BOF와 canary `0x38`, saved RBP `0x40`, RIP `0x48` offset을 확인했다. Receipt 출력은 입력 길이를 24로 줄여 처음 24바이트만 노출하므로 stack leak이 되지 않았다. 전체 문자열과 XREF를 조사해 incoming reference가 없는 zero-buffer `memcmp` 함수를 decoy로 판정했다.
- Files: Day101-160/Day105/SHA256SUMS, Day101-160/Day105/START_HERE.txt, Day101-160/Day105/day105_stripped_exam, Day101-160/Day105/write_up.txt
- Problems: read 반환값을 나중에 24로 고정해도 이미 발생한 overflow는 취소되지 않는다. 반대로 출력이 항상 버퍼 앞부분 24바이트라면 BOF만으로 canary/PIE 값이 노출되지는 않는다. decoy 여부는 문자열 존재가 아니라 실제 caller와 참조 가능성으로 판정해야 한다.
- Next: Day106


### Day106
- Topic: Reversing — Malware static 1: 안전 환경
- Status: done
- Result: 정적 분석 샘플의 식별 정보와 무결성 기록, VM 격리 설정, strings/imports/XREF 증거, 관찰·추론·미확정 주장, 재현 명령과 분석 한계를 하나의 보고서 양식으로 정리했다. 네트워크 Disconnected, 공유 기능 Disabled, 개인 계정 미사용, clean snapshot을 안전 기준으로 잡았고 샘플 실행 없이 분석하는 원칙을 확인했다. CS에서는 신뢰 경계, 최소 권한, 공격 표면, 다층 방어를 학습하고 snapshot은 VM 내부 상태만 복구하며 공유 폴더·정보 유출 같은 외부 피해는 취소하지 못함을 확인했다.
- Files: Day101-160/Day106/write_up.txt
- Problems: strings/imports의 존재와 실제 호출을 혼동하면 안 된다. capability를 판단하려면 XREF, caller 도달 가능성, 인자·반환값의 data flow가 필요하다. 격리는 위험을 완전히 제거하는 것이 아니라 VM과 호스트·내부망·외부망 사이 접점을 최소화하는 것이며, 스냅샷은 보안 경계 자체가 아니다. 이번 보고서는 가상 교육용 샘플을 전제로 작성했으므로 실제 실행 행위와 네트워크 결과는 검증하지 않았다.
- Next: Day107


### Day107
- Topic: Reversing — Malware static 2: strings/imports
- Status: done
- Result: 문자열과 undefined dynamic symbol을 1차 단서로 분류한 뒤 Ghidra XREF, incoming caller, 실제 인자와 반환값 data flow를 따라 capability를 판정했다. main에서 도달 가능한 기능은 XOR 복원 출력과 로컬 상태 파일 기록뿐이었다. 네트워크 함수는 미호출이고 invalid FD를 사용하며, `/bin/sh`는 단순 출력 문자열이고 미호출 execve 함수의 실제 대상은 `/usr/bin/true`임을 확인했다. objdump로 execve 인자 레지스터를 교차검증했다.
- Files: Day101-160/Day107/SHA256SUMS, Day101-160/Day107/START_HERE.txt, Day101-160/Day107/day107_static_lab, Day101-160/Day107/day107_rev.md, Day101-160/Day107/write_up.txt
- Problems: `strings`에 나타나는 import 이름은 `.dynstr`의 동적 심볼 문자열일 수 있으므로 독립된 두 증거로 중복 계산하면 안 된다. import 존재, 동적 로더의 주소 resolve, 도달 가능한 실제 call은 서로 다르다. 함수가 main에서 직접 호출되지 않더라도 callback·함수 포인터·constructor 등 간접 경로를 확인해야 하며, `write`의 capability는 FD가 `open`과 `socket` 중 어디서 왔는지에 따라 달라진다.
- Next: Day108


### Day108
- Topic: Reversing — Malware static 3: IOC note
- Status: done
- Result: Day107 샘플의 SHA-256을 exact-sample IOC로 기록하고, 정상 실행의 archive 분기에서 생성·덮어쓰기 되는 `/tmp/day107_status.log`와 `analysis_status=ready\n`을 조건부 host/content IOC로 분류했다. `198.51.100.20:4444` 네트워크 후보는 caller 부재와 invalid FD 사용 때문에, `/bin/sh`·`execve` 후보는 main에서 도달하지 않고 실제 execve 대상도 `/usr/bin/true`이므로 활성 행위에서 제외했다. Confidence, severity, false-positive risk를 서로 다른 판단 축으로 구분했다.
- Files: Day101-160/Day108/write_up.txt
- Problems: 해시는 동일 파일 식별에는 강하지만 한 바이트 변경에도 달라져 변종 탐지에 약하다. 경로·내용 IOC는 정상 프로그램과 겹칠 수 있으므로 단독 사용 시 오탐 가능성이 있다. 정적 분석만 수행해 실제 파일 생성·기록 성공과 간접 호출·환경 의존 분기를 모두 확인하지 못했다.
- Next: Day109

### Day109
- Topic: Reversing — Reversing write-up 2
- Status: done
- Result: stripped Day105 ELF에서 `__libc_start_main` 첫 번째 인자를 근거로 main을 찾고 inspect/submit/quit 흐름을 문서화했다. submit의 Ghidra listing과 objdump에서 `RDI=0`, `RSI=rbp-0x40`, `RDX=0xa0`을 교차검증해 56바이트 stack buffer에 160바이트를 쓰는 BOF와 canary `0x38`, saved RBP `0x40`, saved RIP `0x48` offset을 확인했다. Receipt 계산은 앞부분 최대 24바이트만 사용해 canary까지 도달하지 않으며, incoming reference가 없는 zero-buffer `memcmp` 함수는 decoy로 판정했다. 증거 → 추론 → 결론 구조로 write-up을 완성했다.
- Files: Day101-160/Day105/SHA256SUMS, Day101-160/Day105/START_HERE.txt, Day101-160/Day105/day105_stripped_exam, Day101-160/Day109/day109_rev.md
- Problems: `fgets(..., 0x20, ...)`은 최대 31문자와 NUL을 저장한다. read 반환값을 나중에 `0x18`로 제한해도 이미 발생한 overflow는 취소되지 않는다. BOF로 saved RIP까지 덮을 수 있어도 canary 값, PIE base, libc base를 얻는 leak primitive가 없으면 안정적인 exploit으로 이어지지 않는다.
- Next: Day110

### Day110
- Topic: Reversing — Rev portfolio checkpoint
- Status: done
- Result: Day090·098·099·100·101·105·107·109 문서 8개를 포트폴리오 대상으로 선정하고 직접 증거, 추론, 결론, 재현 명령, 실패 사례와 저장소 경로 기준으로 품질을 점검했다. 과거 문서는 핵심 분석을 보존하고 부족한 재현 정보는 checkpoint에 기록했으며, 실제 내용이 있는 문서만 루트 `README.md`에 링크했다. Day100의 닫히지 않은 코드 블록과 줄바꿈을 수정했고, Day109는 `day109_rev.md`로 정리한 뒤 정확한 분석 대상 경로와 재현 명령을 추가했다. 56바이트 입력은 Canary를 보존하고 57바이트 입력은 `stack smashing detected`를 발생시켜 정적 계산한 offset `0x38`을 동적으로 검증했다. CS에서는 재현 가능성을 동일 샘플 식별, 실행 절차, 기대 관찰값, 증거에서 결론까지의 계산, 실패 사례 또는 분석 한계로 정의했다.
- Files: README.md, Day040-100/Day100/write_up.txt, Day101-160/Day109/day109_rev.md, Day101-160/Day110/day110_rev.md
- Problems: 일부 Day 폴더에는 비어 있는 `day*_rev.md` 양식과 실제 내용이 있는 `write_up.txt`가 함께 있어 README가 빈 양식을 가리키지 않도록 구분해야 한다. 문서가 길다고 재현성이 높아지는 것은 아니며, 명령만 있고 기대 관찰값이 없으면 독자가 결과를 다시 분석해야 한다. `[rbp-0x8]`을 관례만으로 Canary라고 가정하지 않고 `fs:0x28` 저장·비교와 `__stack_chk_fail` 경로를 직접 확인해야 한다. CS 기록은 사용자 요청에 따라 저장소 밖에서 별도로 관리한다.
- Next: Day111

### Day111
- Topic: Fuzzing — AFL++ 1: 설치와 sanity run
- Status: done
- Result: AFL++ 4.00c와 Clang 13.0.1을 설치하고, 4바이트 표준입력에서 `FUZZ`를 검사하는 타겟을 `afl-clang-fast`로 계측 빌드했다. seed `A`에서 시작한 AFL++가 526초 동안 182,544회 실행해 corpus 8개를 보존하고 11개 계측 edge 중 9개(81.82%)를 발견했다. queue의 parent 관계와 실제 바이트를 확인해 `A → F → F222 → FU\x00\x01 → FU → FUZ → FUZF → FUZZ`의 점진적 탐색을 복원했으며, 최종 queue 입력을 타겟에 직접 전달해 `deep path` 출력을 확인했다. `afl-showmap`으로 `A`, `F`, `FU`, `FUZZ`의 map을 비교해 같은 줄 수라도 edge ID 조합이 다르면 새로운 coverage가 될 수 있음을 확인했다.
- Files: Day101-160/Day111/day111_target, Day101-160/Day111/day111_target.c, Day101-160/Day111/in/seed, Day101-160/Day111/out/default/fuzzer_stats, Day101-160/Day111/out/default/queue/, Day101-160/Day111/write_up.txt
- Problems: WSL의 `core_pattern`이 외부 crash handler로 연결되어 있어 sanity run에만 `AFL_I_DONT_CARE_ABOUT_MISSING_CRASHES=1`을 적용했다. 이 설정에서는 crash 수집을 신뢰하면 안 되지만 이번 타겟은 crash 탐지가 목적이 아니었다. `edges_found/total_edges`는 소스의 if 개수가 아니라 계측된 edge 기준이며, showmap ID만으로 소스·어셈블리 위치를 특정할 수 없다. 빈 입력과 `A`는 소스상 다른 흐름이지만 같은 coverage로 관찰되어 소스 분기와 instrumentation map이 1:1 대응하지 않음을 확인했다.
- Next: Day112

### Day112
- Topic: Fuzzing — AFL++ 2: instrumentation/coverage
- Status: done
- Result: 동일한 타겟을 `clang -O0`과 `afl-clang-fast -O0`로 빌드해 일반 실행 결과는 같지만 AFL 계측과 forkserver 지원이 다름을 확인했다. 일반 바이너리는 기본 `afl-showmap`에서 forkserver handshake가 실패했고, 계측 바이너리의 `A` 입력은 map size 11 중 tuple 2개를 기록했다. `A`와 `FUZZ`는 tuple 개수는 같지만 map hash가 달라 서로 다른 edge 조합임을 확인했다. `-O2` 계측 빌드는 map size가 8로 줄어 최적화별 coverage 비율을 직접 비교할 수 없음을 정리했다. 반복 타겟에서 `-e`로 1회와 20회의 edge 집합이 같음을 확인하고, `-r`로 같은 edge의 실제 hit count가 각각 1과 20임을 확인했다. hit-count bucket `1, 2, 3, 4–7, 8–15, 16–31, 32–127, 128+`를 기준으로 `20→24`는 같은 coverage, `15→16`은 새로운 coverage가 됨을 실험했다.
- Files: Day101-160/Day112/day112_afl, Day101-160/Day112/day112_afl_O2, Day101-160/Day112/day112_loop, Day101-160/Day112/day112_loop.c, Day101-160/Day112/day112_plain, Day101-160/Day112/day112_target.c, Day101-160/Day112/write_up.txt
- Problems: tuple 개수만 같다고 같은 coverage인 것은 아니며 edge ID 조합도 확인해야 한다. `map size`는 소스의 조건문 개수가 아니고 컴파일 최적화로 CFG와 계측 지점이 달라질 수 있다. AFL은 새 edge뿐 아니라 기존 edge의 새 hit-count bucket도 보존 근거로 사용하지만, 실제 실행 순서가 달라도 최종 edge ID와 bucket이 같으면 동일한 coverage로 판단한다. 계측 타겟은 map counter를 기록하고 새로움의 판단과 corpus 보존은 `afl-fuzz`가 담당한다.
- Next: Day113

### Day113
- Topic: Fuzzing — AFL++ 3: seed corpus/minimization
- Status: done
- Result: 중복과 단계별 prefix를 포함한 seed 10개를 구성하고 `afl-showmap -e`로 `A/B`, `FUZZ/FUZZJUNK` 쌍의 edge 집합이 각각 같음을 확인했다. `afl-cmin`은 전체 corpus coverage를 유지하면서 10개를 8개로 줄였고, 같은 coverage의 `A/B` 중 `B`, `FUZZ/FUZZJUNK` 중 4바이트 `FUZZ`가 남았다. `afl-tmin`으로 인위적인 8바이트 `FUZZJUNK`와 AFL이 실제 발견한 14바이트 `FUZZYZZZZZZZZQ`를 각각 4바이트 `FUZZ`로 줄인 뒤 `deep path`가 유지됨을 재실행으로 검증했다. 동일한 타겟, 난수 seed 123, 약 5,000회 실행 예산에서 `A`는 6/11 edge·corpus 5개로 목표를 발견하지 못했고, `FUZQ`는 9/11 edge·corpus 8개를 만들며 `execs:230`, `time:702`에 목표 입력을 발견했다. 두 실행 모두 stability 100%였으며 좋은 seed corpus의 기준을 유효한 깊은 경로, coverage 다양성, 작은 크기와 실행 비용, 결정적 coverage로 정리했다.
- Files: Day101-160/Day113/day113_target, Day101-160/Day113/day113_target.c, Day101-160/Day113/corpus_raw/, Day101-160/Day113/corpus_cmin/, Day101-160/Day113/seed_weak/, Day101-160/Day113/seed_strong/, Day101-160/Day113/out_weak/, Day101-160/Day113/out_strong/, Day101-160/Day113/minimized_FUZZ, Day101-160/Day113/minimized_found, Day101-160/Day113/write_up.txt
- Problems: `afl-cmin`은 전체 coverage를 유지하는 파일 조합을 고르는 도구이고 `afl-tmin`은 입력 하나의 불필요한 바이트를 줄이는 도구이므로 목적을 혼동하면 안 된다. 동일한 tuple 수나 높은 `execs_per_sec`만으로 corpus 품질을 판단할 수 없고 실제 edge 확장과 목표 도달을 함께 확인해야 한다. 이번 `FUZQ`의 우위는 `-s 123` 단일 비교 결과이므로 여러 난수 seed에서 목표 발견률과 발견까지의 실행 횟수를 반복 측정해야 일반화할 수 있다. WSL의 `core_pattern` 우회를 위해 사용한 `AFL_I_DONT_CARE_ABOUT_MISSING_CRASHES=1` 환경에서는 crash 수집 결과를 신뢰하지 않으며, 이번 실습은 coverage와 corpus 비교만을 대상으로 했다.
- Next: Day114


### Day114
- Topic: Fuzzing — Toy parser 1: 타겟 설계
- Status: done
- Result: `TPAR | Version | Command | Length | Payload` 형식의 C parser와 `START → MAGIC → VERSION → COMMAND → LENGTH → PAYLOAD → DONE` state 흐름을 작성했다. 정상 입력 `TPAR\\x01\\x01\\x04TEST`는 완료 state까지 처리됐고, `Length=20`에 실제 Payload가 10바이트인 입력은 state 4에서 `truncated payload`로 거부됐다. bad Magic, bad Version, valid 입력의 `afl-showmap -e` 결과를 비교해 tuple 수가 같아도 edge ID 집합이 다를 수 있고 정상 경로가 실패 경로의 단순한 상위 집합은 아님을 확인했다. 실제 20바이트 Payload를 포함한 27바이트 PoC는 원본 길이 검사를 통과했지만, ASan이 `parse_record`의 `memcpy`에서 `WRITE of size 20`, 16바이트 `payload` 영역 `[32, 48)`, offset 48의 `stack-buffer-overflow`를 탐지했다.
- Files: Day101-160/Day114/asan_report.txt, Day101-160/Day114/crash_input.bin, Day101-160/Day114/day114_parser, Day101-160/Day114/day114_parser.c, Day101-160/Day114/day114_parser_asan, Day101-160/Day114/input_bad_magic, Day101-160/Day114/input_bad_version, Day101-160/Day114/input_valid, Day101-160/Day114/write_up.txt
- Problems: `length <= input_size - 7`은 원본 범위 밖 읽기를 막고 `length <= sizeof(payload)`는 목적지 범위 밖 쓰기를 막으므로 두 검사의 역할을 구분해야 한다. 출력 길이를 `memcpy` 뒤에서 16바이트로 제한해도 이미 발생한 BOF는 취소되지 않는다. Magic·Version 통과는 공격자가 제어하는 Length의 신뢰 근거가 아니며, state는 개발자가 정의한 의미이고 AFL edge ID는 같은 빌드 안에서 경로 차이를 비교하는 불투명한 표식이다.
- Next: Day115


### Day115
- Topic: Fuzzing — Toy parser 2: harness 작성
- Status: done
- Result: Day114의 `parse_record()`를 `day115_parser.c`와 `day115_parser.h`로 분리하고 `static`을 제거했다. `nm -g day115_parser.o`에서 `T parse_record`를 확인해 다른 object에서 호출 가능한 전역 `.text` 심볼임을 검증했다. stdin harness는 FD 0에서 raw bytes를 읽어 buffer 주소와 `read` 반환 길이를 parser에 전달하며, file harness는 `argv[1]` 경로를 `open/read`한 뒤 같은 parser를 호출하도록 작성했다. 두 harness 모두 정상 입력에서 같은 결과를 냈고, Day114의 20바이트 crash 입력에서 두 ASan 빌드가 `WRITE of size 20`, `[32,48) 'payload'`, offset 48 overflow를 `parse_record`의 `memcpy`에서 동일하게 보고해 crash 신호가 숨겨지지 않음을 확인했다. `afl-showmap -e`는 두 harness에서 각각 6 tuple을 기록했지만 서로 다른 바이너리의 edge ID 공간이므로 단순 합산하지 않았다.
- Files: Day101-160/Day115/day115_parser.c, Day101-160/Day115/day115_parser.h, Day101-160/Day115/day115_parser.o, Day101-160/Day115/day115_stdin_harness.c, Day101-160/Day115/day115_file_harness.c, Day101-160/Day115/day115_stdin, Day101-160/Day115/day115_file, Day101-160/Day115/day115_stdin_asan, Day101-160/Day115/day115_file_asan, Day101-160/Day115/stdin_asan_report.txt, Day101-160/Day115/file_asan_report.txt, Day101-160/Day115/write_up.txt
- Problems: 바이너리 입력은 `fgets/strlen` 대신 raw `read`와 반환 길이를 사용해야 중간 NUL과 newline을 보존한다. file harness의 `@@`는 AFL++가 현재 변이 입력 파일 경로로 치환하는 placeholder이며 stdin harness에는 필요 없다. 좋은 harness는 불필요한 초기화와 외부 상태를 제거해 빠르고 결정적으로 target에 도달해야 하지만 실제 caller의 필수 precondition을 생략하면 실제 앱에서 도달 불가능한 crash를 만들 수 있다. 서로 다른 harness 빌드의 tuple 수와 edge ID는 직접 합산·비교할 수 없다.
- Next: Day116


### Day116
- Topic: Fuzzing — Toy parser 3: crash 수집
- Status: done
- Result: AFL++ 기본 PCGUARD 계측에서 저장된 9개 crash는 1바이트 입력도 parser 검증 전에 죽고, CLASSIC/ASan 재실행에서는 정상 거부되며, GDB fault가 `__afl_area_initial` coverage bitmap 접근에 있음을 확인해 false crash로 제외했다. CLASSIC+ASan 빌드는 120초 동안 36,299회 실행해 corpus 12개, stability 100%, saved crash 1개를 기록했다. 저장된 84바이트 입력은 유효한 `TPAR | 01 | 01 | 40` 헤더와 77바이트 실제 payload를 가져 길이 검사를 통과하고, 16바이트 `payload`에 64바이트를 복사해 48바이트를 초과 기록했다. 일반 CLASSIC 빌드에서 SIGSEGV(exit 139)를 재현하고 GDB에서 `input`, `input_size`, 반환 흐름이 입력 바이트로 손상된 것을 확인했다.
- Files: Day101-160/Day116/day116_parser.c, Day101-160/Day116/day116_parser.h, Day101-160/Day116/day116_stdin_harness.c, Day101-160/Day116/day116_classic, Day101-160/Day116/day116_asan, Day101-160/Day116/day116_fuzz_asan, Day101-160/Day116/crash_000000.bin, Day101-160/Day116/out_classic_asan/, Day101-160/Day116/write_up.txt
- Problems: AFL++의 `saved_crashes` 개수는 취약점 개수가 아니다. 계측 오류와 실제 target crash를 단독 재현·fault 위치·sanitizer/GDB 증거로 분리해야 한다. 일반 빌드에서 즉시 죽지 않는 overflow도 있으므로 crash 부재만으로 메모리 안전성을 판단하지 않는다.
- Next: Day117

### Day117
- Topic: Fuzzing — Crash triage 1: reproduce
- Status: done
- Result: 24바이트 `poc_len17.bin`과 84바이트 `poc_len64.bin`을 각각 SHA-256 `002546b8c963b5dd9236f681dcd52abcace9ad6cb6cd354ffb4ad5128483e541`, `012a6b742258e0ade6aa6159d5b09fe4549f18653fec1e2da589b09969f00ce0`으로 보존했다. Length 16 경계 입력은 정상 종료했고, Length 17 PoC는 일반 CLASSIC 빌드에서 exit 0이지만 ASan이 1바이트 stack-buffer-overflow를 검출해 exit 134로 중단했다. Length 64 PoC는 일반 CLASSIC 빌드에서 3회 모두 SIGSEGV(exit 139)가 재현됐다. GDB에서 실제 crash 위치는 손상된 `input`을 다시 읽는 `parse_record` 64행이고, 최초 root cause는 62행의 크기 검증 없는 `memcpy`임을 구분했다.
- Files: Day101-160/Day117/poc_len17.bin, Day101-160/Day117/poc_len64.bin, Day101-160/Day117/write_up.txt
- Problems: `length > 16`은 메모리 손상이 시작되는 조건이지 일반 빌드의 SIGSEGV가 반드시 시작되는 조건은 아니다. 재현 문서에는 대상 빌드와 해시, PoC 크기와 해시, 정확한 실행 방식, 반복 결과, signal/종료 코드, sanitizer/GDB 근거를 함께 기록해야 한다.
- Next: Day118

### Day118
- Topic: Fuzzing — Crash triage 2: dedup
- Status: done
- Result: AFL++가 저장한 crash 개수와 실제 취약점 개수를 분리했다. 입력의 크기와 해시는 입력 식별값으로, signal과 정규화한 `함수명+offset`은 1차 crash signature로 사용했다. 최종 dedup은 ASan 오류 종류, 최초 문제 소스 행, 손상 객체, 위험 연산과 누락된 검증을 기준으로 수행했다. `poc_len17.bin`과 `poc_len64.bin`은 일반 빌드의 종료 결과와 덮어쓴 크기는 달랐지만 모두 `parse_record`의 `memcpy`가 `payload[16]`을 초과한 동일 root cause이므로 하나의 취약점으로 묶었다. PCGUARD에서 수집된 9개 false crash는 일반 빌드에서 재현되지 않고 GDB fault가 AFL coverage bitmap에 있어 parser 취약점에서 제외했다.
- Files: Day101-160/Day118/write_up.txt
- Problems: PIE/ASLR은 실행마다 절대주소를 바꾸므로 같은 빌드에서는 module 상대주소 또는 `function+offset`으로 위치를 정규화해야 한다. 같은 crash 위치는 같은 증상의 강한 단서지만 같은 root cause를 단독으로 확정하지 못하며, 서로 다른 signal이나 종료 코드도 같은 메모리 손상에서 나올 수 있다. `saved_crashes`와 PoC 파일 수를 취약점 수로 해석하지 않는다.
- Next: Day119

### Day119
- Topic: Fuzzing — Crash triage 3: root cause
- Status: done
- Result: 84바이트 `poc_len64.bin`의 Length 64가 원본 입력 길이 검사는 통과하지만 `payload[16]`에 64바이트를 복사해 48바이트 overflow를 만드는 흐름을 추적했다. GDB에서 `input_size`는 `payload+24`, `input`은 `payload+32`에 놓이고, 62행의 `memcpy`가 두 변수를 덮어 `input=0x9f9f9f889f9f9f9f`로 손상시킨 뒤 64행의 `input[5]` 역참조에서 SIGSEGV가 발생함을 확인했다. 복사 전에 `length > sizeof(payload)` 검사를 추가하고 ASan 빌드로 Length 4와 16은 exit 0, Length 17과 64는 state 4에서 exit 1로 거부되며 기존 PoC가 위험한 `memcpy`에 도달하지 않음을 검증했다.
- Files: Day101-160/Day119/.gdb_history, Day101-160/Day119/day119_fixed_asan, Day101-160/Day119/day119_parser_fixed.c, Day101-160/Day119/fixed_test_results.txt, Day101-160/Day119/parser_fix.diff, Day101-160/Day119/write_up.txt
- Problems: crash가 관찰된 64행은 symptom이고 메모리 손상을 처음 만든 62행의 `memcpy`와 목적지 크기 검증 누락이 root cause다. `length <= input_size - 7` 검사는 원본 범위 밖 읽기만 막으므로 `length <= sizeof(payload)` 목적지 검사도 별도로 필요하다. 경계값과 기존 PoC 검증으로 이번 stack-buffer-overflow가 차단됐다고 말할 수 있지만 parser 전체의 모든 취약점이 제거됐다고 일반화할 수는 없다.
- Next: Day120


### Day120
- Topic: Fuzzing — Fuzzing write-up 1
- Status: done
- Result: Day114~119의 toy parser fuzzing을 하나의 재현 가능한 문서로 통합했다. `TPAR | Version | Command | Length | Payload` 입력 구조와 stdin/file harness, raw `read` 길이 전달, seed·corpus, CLASSIC+ASan 실행 환경을 기록했다. 120초 동안 36,299회 실행, 302.48 exec/s, corpus 12개, stability 100%, saved crash 1개라는 통계를 해석하고, 24바이트 Length 17 PoC와 84바이트 Length 64 PoC의 SHA-256 및 CLASSIC/ASan별 재현 결과를 분리했다. 두 PoC는 증상과 overflow 크기는 다르지만 모두 `payload[16]`에 대한 목적지 크기 검증 없이 `memcpy`를 수행한 동일 root cause로 dedup했다. 복사 전에 `length <= sizeof(payload)` 검사를 추가한 뒤 Length 4 일반 입력, Length 16 최대 정상 경계, Length 17 최초 비정상 경계, Length 64 기존 crash PoC를 검증해 해당 stack-buffer-overflow 경로가 차단됐음을 확인했다. CS에서는 target identity, build 환경, PoC identity, 정확한 실행·판정 방법을 write-up 필수 항목으로 정리했고, Full RELRO에서 GOT overwrite는 불가능하지만 GOT read로 libc base를 계산해 ret2libc로 연결하는 흐름을 복습했다.
- Files: Day101-160/Day120/day120_fuzzing.md
- Problems: CLASSIC의 정상 종료는 메모리 손상 부재를 뜻하지 않으며 ASan의 최초 잘못된 쓰기 증거와 함께 해석해야 한다. `saved_crashes` 및 PoC 파일 수는 취약점 수가 아니고, 같은 root cause가 서로 다른 signal·종료 결과를 만들 수 있다. 경계값과 기존 PoC 검증으로 확인된 Length 검증 누락 경로는 막았다고 말할 수 있지만 parser의 모든 BOF나 모든 취약점을 수정했다고 일반화할 수는 없다.
- Next: Day121


### Day121
- Topic: Fuzzing — Open-source target 선정
- Status: done
- Result: TinyXML-2, cJSON과 LibYAML을 buildability, attack surface, harness 작성 가능성과 crash triage 비용 기준으로 비교했다. TinyXML-2는 CMake를 지원하고 핵심 C++ 소스가 `tinyxml2.cpp`, `tinyxml2.h` 두 파일이며 `XMLDocument::Parse(const char *xml, size_t nBytes)`로 메모리 입력을 직접 전달할 수 있다. 태그, 속성, 텍스트, 중첩과 엔티티 처리 등 충분한 XML 파싱 경로가 있으면서 분석 범위가 과도하지 않아 최종 대상으로 선정했다. cJSON은 빌드가 쉽지만 공식 fuzz harness가 이미 있어 예비 후보로 두었고, LibYAML은 공격 표면은 더 넓지만 상태 관리와 triage 비용이 커 제외했다. TinyXML-2 `master`의 commit `8224e427b655b83dae5e2298f1e6919523a78737`을 `git ls-remote`로 확인해 고정했다. CS에서는 buildability를 반복 빌드와 계측 실행 가능성으로, attack surface를 외부 입력이 도달 가능한 처리 경로로 정의하고 프로그램 전체와 현재 fuzz campaign의 도달 범위를 구분했다.
- Files: Day101-160/Day121/day121_fuzzing.md
- Problems: XML은 웹 로직이 아니라 TinyXML-2의 C++ parser가 읽는 입력 형식이며, AFL++는 XML 바이트를 변이하고 sanitizer는 이를 처리하는 C++ 코드의 오류를 탐지한다. CMake와 메모리 입력 API의 존재는 buildability의 정적 근거일 뿐 실제 빌드 성공을 증명하지 않으므로 Day122에서 동적으로 검증해야 한다. attack surface가 넓어도 harness에서 도달하지 못하는 코드는 이번 campaign의 검사 범위가 아니다. 일일 shellcode 복습은 사용자 요청으로 생략했다.
- Next: Day122


### Day122
- Topic: Fuzzing — Target build with sanitizer
- Status: done
- Result: TinyXML-2 commit `8224e427b655b83dae5e2298f1e6919523a78737`을 일반 Clang, ASan·UBSan, AFL++ 세 환경으로 분리 빌드했다. 일반 빌드는 CTest와 20회 반복 실행을 통과했다. PIE ASan·UBSan 빌드는 보고서 없이 간헐적 SIGSEGV가 발생했으며 ASan 단독과 leak 검사 ON/OFF에서도 재현됐다. 정상 최소 ASan probe도 `/mnt/d` 및 `/tmp`에서 같은 증상을 보였고 non-PIE probe는 20/20 정상이라, TinyXML-2가 아닌 WSL의 PIE·ASLR/ASan runtime 상호작용으로 분리했다. 시스템 ASLR은 유지한 채 검사 전용 바이너리에만 `-fno-pie -no-pie`를 적용했고 ASan·UBSan 공식 테스트를 10/10 통과했다. AFL++ 계측 빌드는 CTest를 통과했으며 `afl-showmap`으로 2,197개 tuple을 확인했다.
- Files: Day101-160/Day122/day122_fuzzing.md, Day101-160/Day122/asan_probe.cpp, Day101-160/Day122/environment.txt, Day101-160/Day122/plain_ctest.txt, Day101-160/Day122/plain_repeat_summary.txt, Day101-160/Day122/sanitize_ctest.txt, Day101-160/Day122/sanitize_repeat.txt, Day101-160/Day122/direct_exact_summary.txt, Day101-160/Day122/noleak_summary.txt, Day101-160/Day122/leak_summary.txt, Day101-160/Day122/asan_only_summary.txt, Day101-160/Day122/asan_probe_summary.txt, Day101-160/Day122/asan_probe_tmp_summary.txt, Day101-160/Day122/asan_probe_nopie_summary.txt, Day101-160/Day122/sanitize_nopie_repeat.txt, Day101-160/Day122/afl_build.txt, Day101-160/Day122/afl_ctest.txt, Day101-160/Day122/xmltest_afl.map
- Problems: 일반 빌드의 정상 종료는 메모리 안전 증거가 아니며 sanitizer의 오류 종류·최초 잘못된 연산·stack trace·소스 행이 있어야 대상 취약점으로 분류할 수 있다. non-PIE는 현재 환경의 검사 안정화를 위한 설정이지 TinyXML-2 수정이나 배포 설정이 아니다. 2,197 tuple은 취약점 수나 소스 분기 수가 아니며, `xmltest`는 변이 입력을 전달하는 harness가 아니므로 실제 fuzzing campaign은 아직 시작하지 않았다.
- Next: Day123



### Day123
- Topic: Fuzzing — Real seed corpus 구성
- Status: done
- Result: TinyXML-2용 XML seed 12개를 수집·작성하고 문법 기능과 예상 parse 결과를 기준으로 분류했다. 정상 seed 9개는 최소 빈 요소, 텍스트 노드, 속성, 중첩, 형제 요소, 주석, CDATA, 엔티티 참조, XML 선언을 대표하며, 비정상 seed 3개는 닫는 태그 불일치, 속성값 따옴표 누락, 종료되지 않은 주석을 대표한다. 파일 크기는 7~45바이트이며 SHA-256을 기록하고 중복 해시가 없음을 확인했다. `01_minimal.xml`은 `09_declaration.xml`과 일부 구조가 겹쳐 보여도 최소 정상 입력이라는 목적이 있고 아직 coverage 증거가 없으므로 유지했다. CS에서는 corpus curation, `afl-cmin`의 corpus 단위 축소, `afl-tmin`의 개별 입력 축소를 구분했다. 복습에서는 NX 환경의 shellcode 실행 제한, ROP 기반 `mprotect`, Full RELRO에서 GOT read를 이용한 2단계 ret2libc를 확인했다.
- Files: Day101-160/Day123/corpus_raw/, Day101-160/Day123/corpus_sha256.txt, Day101-160/Day123/day123_fuzzing.md, Day101-160/Day123/write_up.txt
- Problems: 서로 다른 SHA-256은 바이트 단위 중복이 없다는 뜻일 뿐 서로 다른 parser coverage를 보장하지 않는다. 현재 성공·실패 분류는 문법에 따른 예상값으로 TinyXML-2에서 직접 검증한 결과가 아니며, 비정상 seed도 crash가 아니라 서로 다른 오류 처리 경로를 목표로 한다. input harness가 없으므로 `afl-showmap`, `afl-cmin`, `afl-tmin`을 이용한 coverage 기반 curation과 minimization은 아직 수행하지 않았다.
- Next: Day124


### Day124
- Topic: Fuzzing — Harness 1: input API
- Status: done
- Result: TinyXML-2의 `XMLDocument::Parse(const char*, size_t)`에 stdin raw buffer 주소와 `read()` 반환 길이를 직접 전달하는 최소 harness를 작성했다. non-PIE ASan·UBSan 디버그 빌드와 AFL++ CLASSIC 계측 빌드를 확인했고, Day123 seed 12개를 실행해 정상 9개는 `XML_SUCCESS`, 비정상 3개는 각각 `XML_ERROR_MISMATCHED_ELEMENT(14)`, `XML_ERROR_PARSING_ATTRIBUTE(7)`, `XML_ERROR_PARSING_COMMENT(10)`을 반환하며 모두 exit 0이고 sanitizer 오류가 없음을 확인했다. `afl-showmap -e`에서는 11개의 고유 coverage map이 나왔고 `02_text.xml`과 `08_entity.xml`은 tuple 392와 SHA-256이 동일했다. `01_minimal.xml`과 `10_bad_close.xml`을 각각 5회 반복한 map hash는 입력별로 매회 동일했다. 빈 입력, 중간 NUL, 1 MiB 초과 입력도 경계값으로 검증했다. CS에서는 pointer+size 메모리 API, 불필요한 파일 I/O 제거, parser rejection과 crash의 분리를 정리했다.
- Files: Day101-160/Day124/day124_harness.cpp, Day101-160/Day124/write_up.txt, Day101-160/Day124/seed_results.txt, Day101-160/Day124/showmap_summary.txt, Day101-160/Day124/stability_summary.txt, Day101-160/Day124/empty_input_result.txt, Day101-160/Day124/nul_boundary_result.txt, Day101-160/Day124/oversize_input_result.txt
- Problems: `size`를 전달하면 전체 바이트의 복사 경계는 보존되지만 TinyXML-2의 내부 파싱은 첫 NUL을 문자열 끝으로 취급하므로 그 뒤의 변이는 실행 경로에 영향을 주지 않을 수 있다. 한 번의 `read()`는 최대 1 MiB만 처리하므로 더 큰 입력의 나머지는 무시되는 harness 범위 제한이 있다. XML 오류 코드는 정상적인 target 결과이므로 `abort()`로 가짜 crash를 만들면 안 된다. tuple 개수가 같거나 map hash가 같으면 coverage 중복 가능성이 있으므로 `02_text.xml`과 `08_entity.xml`의 유지 여부는 이후 `afl-cmin` 결과로 판단해야 한다.
- Next: Day125


### Day125
- Topic: Fuzzing — Harness 2: persistent mode 검토
- Status: done
- Result: TinyXML-2 memory harness에 AFL++ shared-memory persistent mode를 적용했다. `__AFL_LOOP(1000)` 안에서 입력 pointer와 실제 길이를 받고, 각 iteration마다 새 `XMLDocument`를 생성해 이전 DOM·오류·메모리 상태가 다음 입력에 남을 가능성을 줄였다. Day123 seed 12개는 모두 정상 처리됐고 `afl-showmap`에서 317 tuple, sanitizer 오류 없음이 확인됐다. Persistent 효과를 분리하기 위해 shared-memory one-shot 비교 harness를 같은 CLASSIC+ASan+UBSan, non-PIE 조건으로 빌드했다. 60초 실행을 모드별 두 번 수행해 one-shot 679.21/654.97 exec/s, persistent 7,098.44/7,486.99 exec/s를 기록했고 평균 기준 약 10.93배 향상을 확인했다. 네 실행 모두 stability 100%, saved crash 0이었다.
- Files: Day101-160/Day125/day125_persistent_harness.cpp, Day101-160/Day125/day125_oneshot_shmem.cpp, Day101-160/Day125/write_up.txt, Day101-160/Day125/comparison_summary.txt, Day101-160/Day125/seed_validation_summary.txt, Day101-160/Day125/source_sha256.txt
- Problems: one-shot과 persistent의 차이를 격리하려면 Day124 stdin harness가 아니라 동일한 shared-memory one-shot harness를 기준으로 사용해야 한다. 서로 다른 harness 바이너리의 tuple·corpus 수는 직접 비교할 수 없고 persistent의 더 큰 corpus는 같은 시간에 더 많은 변이를 실행한 영향이 크다. stability 100%는 이번 실험에서 상태 누수가 관찰되지 않았다는 뜻이지 누수 부재의 증명은 아니다. 반복값 1000도 최적값으로 확정하지 않았으며, WSL `core_pattern` 우회 환경의 saved crash는 단독 재현 없이 신뢰하지 않는다.
- Next: Day126


### Day126
- Topic: Fuzzing — Harness 3: CLI wrapper
- Status: done
- Result: TinyXML-2 하네스에 stdin과 파일 경로(`@@`) 입력을 추가하고 공통 `read_all()`에서 부분 읽기와 EOF, `EINTR` 재시도 및 1 MiB 상한을 처리했다. Day123 seed 12개에서 두 입력 방식의 파싱 결과와 종료 코드가 모두 일치했다. 정확히 1 MiB 입력은 파서에 전달되어 exit 0, 1 MiB+1 바이트는 wrapper에서 exit 1로 거부됐으며 부분 pipe 입력 14바이트도 정상 파싱됐다. 최소 XML seed의 `afl-showmap -e`는 stdin 292 tuple, 파일 296 tuple이고, 각 방식 5회 반복 map hash는 방식별로 모두 같았다. CS에서는 `read()`의 반환값과 부분 읽기, 추가 1바이트를 읽는 크기 판정, `EINTR`, parser 오류와 wrapper 오류의 구별, 전체 하네스 coverage의 해석을 정리했다.
- Files: Day101-160/Day126/day126_cli_wrapper.cpp, Day101-160/Day126/write_up.txt, Day101-160/Day126/seed_equivalence.txt, Day101-160/Day126/boundary_equivalence.txt, Day101-160/Day126/cli_error_results.txt, Day101-160/Day126/partial_read_result.txt, Day101-160/Day126/stdin_repeat_hashes.txt, Day101-160/Day126/file_repeat_hashes.txt
- Problems: 짧은 `read()`는 EOF가 아니므로 반환 길이를 누적해야 한다. `read()`의 0은 EOF, 음수는 오류이고 `EINTR`은 재시도한다. XML 문법 오류는 target의 정상적인 오류 응답으로 하네스 exit 0이며, 입력 읽기 실패나 크기 초과로 인한 wrapper exit 1과 구분한다. stdin과 파일 방식의 coverage 차이는 `argc`, `open`/`close`를 포함한 wrapper 경로의 영향도 받으므로 tuple 수 차이를 parser 내부 분기 수로 해석할 수 없다. 5회 일치와 12개 seed의 결과는 모든 입력의 안정성이나 취약점 부재를 증명하지 않는다.
- Next: Day127


### Day127
- Topic: Fuzzing — Trial fuzz run
- Status: done
- Result: TinyXML-2 Day126 CLI 파일 입력(`@@`) 하네스를 Day123 seed 12개로 60초 AFL++ trial에 사용했다. 바이너리 SHA-256 `15fa7a6dc5627c5a51f3e0c68eafcf17ec763ecad8de666ad376a2cd3c761b4c`를 보존했다. 5,503회 실행(91.69 exec/s)에서 새 corpus 입력 52개, 총 64개, favored 10개, edges_found 738, bitmap_cvg 1.13%, stability 100%, saved_crashes 0, saved_hangs 0을 기록했다. 초기 seed 중 일부는 새 계측 결과가 없다는 경고가 있었고 `-V 60` 제한으로 정상 종료했다. CS에서는 AFL++가 변이 입력을 하네스에 전달하고 하네스가 TinyXML-2를 호출하는 구조, edge와 계측 맵, 입력 파일 수와 새 edge 수의 차이를 예시로 정리했다.
- Files: Day101-160/Day127/day127_fuzzing.md, Day101-160/Day127/trial_summary.txt, Day101-160/Day127/trial_fuzz.txt
- Problems: `corpus_found=52`는 새로 보관한 입력 수이지 파서 내부의 서로 다른 경로 수가 아니다. `bitmap_cvg=1.13%`는 계측 맵 사용률이지 TinyXML-2 소스 코드 coverage가 아니다. Day125 persistent shared-memory 성능과 Day127 CLI 파일 입력 성능은 하네스와 I/O 조건이 달라 직접 속도 배수로 비교할 수 없다. WSL의 `AFL_I_DONT_CARE_ABOUT_MISSING_CRASHES=1` 우회 환경과 짧은 실행에서 saved crash 0은 취약점 부재를 증명하지 않는다. crash 후보는 단독 재현과 sanitizer/GDB 증거로 판정한다.
- Next: Day128


### Day128
- Topic: Fuzzing — Crash collection
- Status: done
- Result: Day127의 TinyXML-2 CLI trial 결과에서 crash와 hang 입력 파일이 각각 0건임을 확인하고 빈 triage queue를 작성했다. `replay_candidate.sh`는 Day126 AFL·Debug 빌드를 같은 파일 입력으로 실행해 입력 크기·SHA-256, 두 바이너리 SHA-256, 종료 코드, stdout/stderr를 각각 기록한다. 정상 최소 XML과 문법 오류 XML을 대조 입력으로 실행했으며 두 빌드 모두 각 입력에서 exit 0이었다. CS에서는 collection이 수집 후보와 실행 조건을 보존하고 triage가 단독 재현 및 sanitizer/GDB 근거로 crash 원인과 중복 여부를 확인함을 구분했다. Day128 commit `0d7c78938399191dac275ec75c48d8055003edb3`을 확인했다.
- Files: Day101-160/Day128/replay_candidate.sh, Day101-160/Day128/triage_queue.txt, Day101-160/Day128/day128_fuzzing.md
- Problems: XML 문법 오류는 parser의 정상 반환이며 exit 0과 함께 crash 후보로 분류하지 않는다. 후보 0건은 60초 trial의 관찰값일 뿐 취약점 부재의 증거가 아니다. WSL의 core_pattern 검사 우회 옵션으로 crash 관찰에도 한계가 있으므로 실제 후보는 동일 입력·빌드로 단독 재현하고 최초 잘못된 연산과 root cause를 확인해야 한다. crash 파일 수나 종료 코드만으로 취약점 수·중복 여부를 확정할 수 없다.
- Next: Day129


### Day129
- Topic: Fuzzing — Crash classification
- Status: done
- Result: Day127 TinyXML-2 trial의 crash/hang 후보가 각각 0건임을 재확인해 새 취약점을 분류하지 않았다. 대신 Day117의 `poc_len17.bin`(24바이트 파일, Length 17)과 `poc_len64.bin`(84바이트 파일, Length 64)을 기존 증거로 비교했다. 둘 다 `payload[16]`에 대한 크기 검증 없는 `memcpy`로 스택 OOB write가 발생했지만 일반 빌드의 증상은 각각 exit 0과 손상된 `input` 포인터 재참조에 따른 SIGSEGV(exit 139)였다. Length 17의 ASan `stack-buffer-overflow` 보고는 확인됐고 Length 64의 별도 ASan 결과는 기록되지 않았다고 분리했다. CS에서는 exit 134가 흔히 SIGABRT를 가리키지만 assert인지 sanitizer 중단인지는 메시지·보고서로 판정해야 하며, 외부 입력에 의한 assertion 중단은 정상 XML 오류 반환과 서비스 영향이 다름을 정리했다.
- Files: Day101-160/Day129/day129_fuzzing.md
- Problems: Length 필드 값(17/64)과 PoC 파일 크기(24/84)를 혼동하지 않는다. 누락된 `length <= sizeof(payload)`는 bug class가 아니라 root cause의 검증 조건이다. Signal/종료 코드만으로 OOB/UAF/assertion을 분류할 수 없고, 증거가 부족한 후보는 원인 미분류로 남긴다. 이번 분류는 Day117 사례의 문서 기반 복습이며 TinyXML-2 신규 crash의 재현이나 전체 취약점 부재를 뜻하지 않는다.
- Next: Day130

### Day130 — 2026-10-08 현재 학습 인계
- Plan: W01 / 기초 진단
- Topic: TPAR 결과 설명, 포인터·배열·객체 수명, 기존 보안 기초 복습
- Status: 진행 중 — 채팅 이동을 위한 기록 보존
- Main: 사용자가 하네스 역할, 목적지 payload 용량 검사 누락에 따른 범위 밖 쓰기 가능성, 복사 전 검사, 정상 출력 및 검증 한계를 한 문단으로 연결했다. 10-07 교사 환경의 일반 C 빌드에서 ABCD 및 A/널/B/C 정상 payload가 각각 4바이트 출력되고 exit 0임을 확인했다. 이번 두 실행에서 초과 길이 거부 분기를 확인한 것은 아니다.
- CS: sizeof 배열/포인터/원소, 실제 입력 길이와 공간 용량, char의 크기, free 후 접근 금지, 지역 배열 수명 및 호출자 버퍼 사용을 확인했다. sizeof(*payload)를 전체 크기로 추측한 답과 char=2바이트 답을 교정했다. 포인터 인자로 버퍼 용량을 따로 전달해야 함을 설명했다.
- Review: Day115/119 TPAR 흐름과 이전 Linux 파일·프로세스·권한, 컴파일·디버깅, coverage/오류 개념을 대화에서 다뤘다. 마지막 연결 질문 2~3개는 미진행이다.
- Time: 미기록. 중단을 포함한 대화 경과 시간을 학습 시간으로 환산하지 않는다.
- Result: 실제 관찰, 사용자의 예측, 수정 코드의 기대 동작과 실험 한계를 인계 문서에서 구분했다. 새 취약점·crash·sanitizer 실험 결과는 추가하지 않았다.
- Files: Day101-160/Day130/day130_study_handoff.md
- Verified commit: 사용자 요청에 따라 교사가 인계 문서와 이 로그를 동일 커밋으로 보존한다. Day130 전체 완료 증거로 취급하지 않는다.
- Problems: W01 입력·처리·출력 그림, 약한 개념 5개와 확인 방법, 대표 과제 후보 정리 및 5분 독립 설명의 완료는 아직 확인하지 않았다. 정상 출력은 거부 분기 검증이나 모든 입력의 안전성 보장이 아니다.
- Next: Day130 / W01 계속. 인계 문서의 첫 복습 연결 질문부터 진행하고 남은 기록을 정리한다.

### Day130 기록 후속 정정 — 2026-10-09
- 2026-10-08 인계 시점의 진행 중 기록은 위에 역사로 보존한다.
- 이후 `455d12956ee1cf60ef53f5de07055164bd198e44`의 [Day130 write-up](../Day101-160/Day130/day130_writeup.md)에서 복습 세 질문·확인 방법 다섯 가지·입력 흐름 정리를 마친 것이 확인됐다. Day130의 해당 학습 범위는 종료이며 그때 남긴 W01 후보·비교 설명을 Day131에서 이어갔다.
- 인계 문서의 미진행 질문을 다시 다음 작업으로 사용하지 않는다. 5분 독립 발표는 수행했다고 기록하지 않는다.

### Day131 — 2026-10-09
- Plan: W01 / 기초 진단 마무리
- Topic: TPAR 설명, TinyXML-2 상태·비용 과제 후보, 포인터 코드 추적, Linux 기초 2회독
- Status: 완료 — 오늘 설정한 학습 문답·코드 추적·복습과 write-up 정리. W01 주요 진단을 마무리했으나 실측 5분 무힌트 발표 수행은 미확인.
- Main: TPAR와 TinyXML-2의 입력 형식과 구현 언어를 구분하고 XML 문법 오류 반환과 crash를 구분했다. TPAR의 기존 input_size - 7 검사와 누락된 목적지 sizeof(payload) 검사를 설명했다. 과거 Day119~120 거부 검증과 최근 정상 입력 두 건의 관찰 범위를 구분했다. 상태 영향 후보는 A→B 처리 결과와 새 객체의 B 단독 결과 비교, 비용 후보는 같은 정확한 결과를 내는 객체 생성/초기화·재사용 방식 비교로 정리했다.
- CS: 포인터 인자에는 capacity가 필요하며 sizeof 포인터는 배열 용량이 아님을 설명했다. free 이후 객체 수명 종료를 설명했다. p=&y가 q도 바꾼다는 오답을 교정하고 *p는 대상 값, p는 지역 포인터의 주소값 변경으로 구분했다. 조건 변경 코드에서 x=10, 함수 내부 y=30을 손으로 추적했다.
- Review: Day115/119 TPAR 및 Day125 persistent 맥락과 이전 Linux 기초를 회상했다. 데이터 파일은 실행 권한 불필요, GDB의 기존 바이너리에는 소스 수정이 재빌드 전 미반영, 별도 프로세스의 일반 전역 변수는 비공유, 같은 프로세스 반복의 counter는 필요 시 직접 초기화해야 함을 답했다.
- Time: 메인/CS/2회독 모두 미측정. 계획 120/30/30분이나 대화 경과 시간을 실측값으로 기록하지 않는다.
- Result: 오늘 산출물은 Day131 write-up 하나. 새 빌드·실행·퍼징·crash·sanitizer·성능 측정은 수행하지 않았다.
- Files: Day101-160/Day131/day131_writeup.md
- Commit handling: 사용자 요청으로 위 write-up과 기존 progress_log.md 갱신을 동일 커밋에 저장한다.
- Problems: XML/C 비교 축, input 주소와 input_size, 성공 반환값과 파싱 정확성, 포인터 재대입과 대상 수정의 차이를 교정했다. 필수 속성 누락은 영향이 작아도 정확성 실패임을 확인했다. 최종 TPAR 설명에는 구조 안내·교정이 있었으므로 완전한 무힌트 발표로 기록하지 않는다.
- Next: Day132 / 2주차 1/5 — 입력 계약과 경계 조건. 짧은 독립 설명으로 W01 남은 설명 기준 확인.

### Day132 — 2026-10-12
- Plan: W02 / 메모리 기초 / 2주차 1/5
- Topic: 입력 계약·경계 테스트 기대값, read signed/unsigned 변환, 레지스터·분기·함수 반환
- Status: 완료 — 오늘 문답·코드 추적·기대값 설계 종료. W02 전체 완료나 실제 테스트 실행을 뜻하지 않는다.
- Main: 목적지 검사만 있으면 원본 실제 입력을 초과해 읽을 수 있음을 설명했다. 배열 용량과 실제 입력 길이를 구분하고 src_size를 추가해 length와 비교했다. 호출자가 잘못 전달한 길이는 포인터+숫자만으로 복원할 수 없다고 답했다. 원본 경계 4/5, 목적지 경계 16/17의 허용·거부를 예상했다.
- CS: read 성공 반환 4를 실제 길이로 전달하고 -1은 오류로 처리한다고 답했다. size_t 변환 후 음수 검사는 실패하므로 ssize_t에서 검사 후 변환해야 함을 설명했다. 0도 변환 가능한 정상 반환값이라는 점을 교정했다. 실제 변환 프로그램은 실행하지 않았다.
- Review: 설명용 x86-64 Intel 예제의 cmp·ja/jae·reject 라벨을 읽었다. 같은 값에서 ja 비점프, jae 점프를 맞혔다. ret을 rsp 실행으로 표현하고 복귀 주소를 saved rbp로 추측한 부분을 교정했다. call 다음 명령 위치와 int 반환값 eax를 구분했다. 같은 반환값만으로 거부 이유를 구분할 수 없다고 설명했다.
- Time: 메인/CS/2회독 실측 없음. 대화 경과 시간을 120/30/30분 수행값으로 기록하지 않는다.
- Result: Day132 write-up 1개. 모든 경계 결과는 예상이며 새 빌드·실행·GDB·퍼징·crash·sanitizer 증거는 없다.
- Files: Day101-160/Day132/day132_writeup.md
- Commit handling: 사용자 요청으로 write-up과 기존 progress_log.md 갱신을 동일 커밋에 저장한다.
- Problems: 원본 용량/실제 길이, read와 memcpy 역할, 0의 처리, 라벨/반환값, rsp/rip·saved rbp/복귀 주소를 교정했다. 예제 레지스터 배치를 실제 함수의 컴파일 결과로 취급하지 않는다. 앞서 답한 범위 조건을 재질문한 것은 중단하고 기존 답을 인정했다.
- Next: Day133 / 2주차 2/5 — 범위·권한·수명을 코드 위치와 연결. CS 크기 변환 보완, 2회독 call/ret·스택 프레임 대조.

### Day133 — 2026-10-14
- Plan: W02 / 메모리 기초 / 2주차 2/5
- Topic: 범위·권한·수명, 작은 unsigned 타입으로의 크기 변환, call/ret·스택 프레임
- Status: 완료 — 오늘 메인·CS·복습 문답과 코드 손 추적 종료. W02 전체 완료나 실제 실행 검증을 뜻하지 않는다.
- Main: free(dst) 이후 memcpy가 객체 수명 종료 후 쓰기라는 점을 설명했다. 조기 return 없는 예제에서 free를 if 뒤 정리 지점으로 옮겨 복사/생략 두 경로 모두 해제한다고 답했다. 읽기 전용 dst에 쓰려는 것이 권한 문제라고 힌트 후 설명했다. 캐스트는 실제 메모리 보호 권한을 변경하지 않음을 설명받고 수정 가능한 복사본에는 쓰기 가능한 별도 버퍼가 필요하다고 답했다.
- CS: size_t 260을 uint8_t로 변환하면 4라고 예측했다. 축소된 4로 검사하면서 memcpy에는 원래 260을 전달하면 목적지 범위를 벗어날 수 있음을 해석했다. 실제 사용할 length로 용량을 검사하고 uint8_t 변환 전 0~255 범위를 확인해야 한다고 답했다. 변환 출력 실험은 없다.
- Review: push rbp가 복귀 주소를 저장한다는 오답을 call과 saved rbp 구분으로 교정했다. 표에서 [rbp]/[rbp+8] 위치를 확인했다. pop rbp는 [rsp] 값 복원과 rsp+8, ret은 복귀 주소를 rip에 넣는 동작이라고 설명했다. 새 예제에서 pop 직후 rbp=0x3000, rsp=0x2008, [rsp]=0x401050을 독립 추적했다.
- Time: 메인/CS/2회독 실측 없음. 대화 경과 시간이나 계획 120/30/30분을 실제 수행 시간으로 기록하지 않는다.
- Result: Day133 write-up 1개. 새 컴파일·실행·GDB·퍼징·crash·sanitizer 증거는 없다. 권한과 프레임 개념의 힌트 후 설명과 독립 추적을 구분했다.
- Files: Day101-160/Day133/day133_writeup.md
- Commit handling: 사용자 요청으로 위 write-up과 기존 progress_log.md 갱신을 동일 커밋에 저장한다.
- Problems: 타입 캐스트/실제 권한, saved rbp/복귀 주소, 메모리 저장값/레지스터 주소의 구분을 보완해야 한다. 특정 rbp 프레임 오프셋을 모든 함수에 일반화하지 않는다. memcpy 260바이트 시도의 실제 종료 증상은 관찰하지 않았다.
- Next: Day134 / 2주차 3/5 — 자체 코드 정상·경계·거부의 예상과 실제 비교. CS 엔디언, 복습 call/ret·프레임 관찰 대조.

### Day134 — 2026-10-15
- Plan: W02 / 메모리 기초 / 2주차 3/5
- Topic: 정상·경계·거부 실행 검증, 엔디언 실측, 실제 프레임·분기 역어셈블 읽기
- Status: 완료 — 오늘 메인·CS·복습 범위 종료. W02 전체 완료나 실측 5분 발표가 아니다.
- Main: memcmp로 처음 length바이트 내용, 성공 시 나머지 AA 유지, 거부 시 전체 AA 유지를 확인하도록 기준을 세웠다. 교사 컨테이너 GCC 13.3.0 일반 C 빌드에서 원본 동일/초과, 목적지 동일/초과, 중간 NUL 5사례가 각각 함수 반환 0/1/0/2/0으로 기대와 일치했고 테스트 프로그램 exit 0이었다.
- CS: 리틀 엔디언 78 56 34 12를 예상했다. 빅/리틀 해석 불일치에서 힌트를 받은 뒤 00 10의 리틀 해석 0x1000을 답했다. endian_probe 실행으로 value 메모리와 빅 16/리틀 4096을 확인했다. 형식 해석과 범위 검사가 별개로 필요함을 연결했다.
- Review: objdump로 실행한 copy_data의 push rbp·mov rbp,rsp·sub rsp,0x30, 인자 저장 위치, src_size>=length에서 계속 경로로 가는 jae, leave/ret을 확인했다. rbp 고정·주소 계산·4/4 점프·4/5 비점프 반환1·ret 복귀 주소를 답했다. jae 의미와 프레임 생성/복귀 역할에는 설명을 받았다.
- Time: 메인/CS/2회독 미측정. 대화 경과 시간을 실측으로 환산하지 않는다.
- Result: 두 C 프로그램 최종 빌드/실행 exit 0, 복사 테스트 5/5 통과, 역어셈블 exit 0. sanitizer·퍼징·GDB 단일 단계·새 crash는 없다.
- Files: Day101-160/Day134/day134_writeup.md, copy_test.c, results.txt, endian_probe.c, endian_results.txt, copy_data_disassembly.txt, environment.txt, sha256.txt (모두 Day134 폴더).
- Commit handling: 사용자 요청으로 소스·원자료·write-up과 기존 progress_log.md를 동일 커밋에 저장한다. 바이너리는 포함하지 않는다.
- Problems: 초기 NUL 입력 41 00 43 44를 합의한 41 00 42 43으로 고친 뒤 다시 빌드·실행했으며 최종 기록을 보존했다. 목적지 동일 경계는 나머지 영역 길이 0이며 외부 canary 검사가 아니다. 목적지 최종 무변경은 일시적 쓰기 부재까지 증명하지 않는다. 정적 코드 읽기를 동적 레지스터/분기 관찰로 취급하지 않는다.
- Next: Day135 / 2주차 4/5 — 조건 변경·오류 처리, CS 정렬, 복습 실제 함수 분기·호출 연결.

### Day135 — 2026-10-15 (Day134 후 추가 회차)
- Plan: W02 / 메모리 기초 / 2주차 4/5
- Topic: 검사 순서·거부 무변경, 정렬과 바이트 복사, memcpy 인자와 거부 분기
- Status: 완료 — 오늘 메인·CS·복습 범위 종료. W02 전체 완료는 아니다.
- Main: 중첩 오류 src_size=4/capacity=16/length=17에서 원본 우선 반환1, 순서 반전 반환2와 검사 단락을 설명했다. 거부 전에 dst[0]을 쓰면 계약 위반이라는 힌트 후, 목적지 초기 상태 검사에서 잡힐 것이라 예상했다. 비교 실행에서 두 정상 변형 무변경 PASS, early_write 반환 검사 PASS/무변경 FAIL(AA→41)을 관찰했다.
- CS: 4바이트 정렬 조건에서 0x1000을 선택하고 캐스트는 주소를 자동 정렬하지 않는다고 답했다. 교사의 “정렬이 보장된 타입” 표현을 질문하여 선언 객체를 컴파일러가 타입 요구에 맞게 배치한다는 설명으로 교정했다. memcpy는 별도 변수에 데이터를 복사하며 엔디언을 바꾸지 않아 리틀 환경의 12 34 56 78은 0x78563412라고 답했다. 정렬 프로그램 실행은 없다.
- Review: Day134 실제 copy_data 역어셈블의 호출 인자를 rdi=dst, rsi=src, rdx=length로 맞혔다. 원본 거부는 반환1 준비 후 leave/ret으로 이동해 memcpy 인자 준비와 호출에 도달하지 않는다고 설명했다. 이는 정적 해석이며 새 GDB 관찰은 아니다.
- Time: 메인/CS/2회독 미측정. 같은 날 두 회차와 대화 경과 시간을 실측 학습 시간으로 환산하지 않는다.
- Result: GCC 일반 C 빌드·실행 exit 0. 3/3 예상 동작 관찰은 early_write의 의도된 계약 실패 검출을 포함하며 세 구현 전부 정상이라는 뜻이 아니다. 새 sanitizer·퍼징·crash 실험 없음.
- Files: Day101-160/Day135/day135_writeup.md, rejection_test.c, rejection_results.txt, environment.txt, sha256.txt (모두 Day135 폴더).
- Commit handling: 사용자 요청으로 Day135 소스·원자료·write-up과 기존 progress_log.md를 같은 커밋에 저장한다. 바이너리는 포함하지 않는다.
- Problems: 오류 반환은 함수 반환이며 전체 프로그램 종료와 다르다. 무변경은 이번 API 계약이고 최종 바이트 비교만으로 일시적 쓰기까지 배제하지 않는다. uint32_t 정렬 요구를 모든 환경에서 4로 단정하지 않으며 오늘 _Alignof 출력은 없다.
- Next: Day136 / 2주차 5/5 — 안전 조건 3개·코드 위치·실행 근거·한계의 주간 종합 설명과 기록 정리.

### Day136 — 2026-10-19
- Plan: W02 / 2주차 5/5
- Topic: 테스트 근거와 한계, 0바이트 복사 실행, 길이 축소·정적/동적 구분
- Status: 완료 — 오늘 회차의 메인·CS·복습 종료. 기존 안전 조건 답변을 인정해 W03으로 진행하며 오늘 새 무힌트 종합 발표 완료로 기록하지 않는다.
- Main: 사용자가 기존 문제 반복을 지적해 이전 답변을 인정했다. 테스트는 모든 입력의 안전성 증명이 아니라고 답했다. 유효한 src/dst의 length=0에서 목적지 AA 유지 예상 후 교사 컨테이너 일반 C 실행으로 반환0·전체16바이트 AA·프로그램 exit0을 확인했다.
- CS: 0x0104=260을 uint8_t로 바꾸는 질문에서 표현 범위 원리를 회상했다. modulo256 힌트 후 4를 답했고, 검사4/복사260의 불일치를 설명했다. 범위 밖 쓰기와 반드시 crash는 구분했다.
- Review: 실행 출력과 objdump 정적 읽기를 구분하고 call 존재가 특정 거부 입력의 실행 증거는 아니며 분기에 따라 달라진다고 설명했다.
- Time: 메인/CS/복습 미측정.
- Files: Day101-160/Day136/day136_writeup.md, zero_length_test.c, zero_length_results.txt, environment.txt, sha256.txt (모두 Day136 폴더).
- Problems: 길이0 시험은 유효한 포인터를 전제하며 NULL 사례를 검증하지 않았다. 새 sanitizer·GDB·crash 없음. W02 안전 조건 3개의 새 독립 설명은 미수행, 이전 설명과 실험을 종합 근거로 인정.
- Next: 같은 날 Day137 / W03 1/5로 진행.

### Day137 — 2026-10-19 (Day136 후 추가 회차)
- Plan: W03 / 바이너리 기초 / 3주차 1/5
- Topic: O0/O2 동작·기계어 비교, 호출 규약·caller-saved, 성능 가설과 관찰
- Status: 완료 — 메인·CS·복습 범위 종료. W03 전체 완료는 아니다.
- Main: O0/O2 의미와 프레임 생략 설명을 받은 뒤, 정의된 동작의 결과는 같아야 함을 답했다. Day134 소스에서 함수와 드라이버를 분리해 LTO 없이 빌드했다. 양쪽 빌드/실행 exit0, 5/5 통과, 출력 diff 일치. objdump에서 O0 rbp 프레임·스택 인자 보관과 O2 프레임 생략·레지스터 사용을 확인했다. jb를 if(src_size < length) return1로 대응했다.
- CS: 호출 준비 뒤 rsi=src/rdx=length를 맞혔다. rsi 보존을 가정하면 안 된다고 예상했고 System V AMD64 caller-saved 설명을 받았다. 호출자 프레임에 주소를 저장해 재사용할 수 있다고 답했다. 실제 호출 뒤 rsi 값은 관찰하지 않았다.
- Review: 프레임이 없어졌으니 더 빠를 수 있다는 가설을 제시하되 결론은 못 내린다고 설명했다. 실제 근거는 다섯 사례의 동일 출력과 구조 변화이며 속도는 미측정이다.
- Time: 메인/CS/복습 미측정. 두 회차를 실측6시간으로 환산하지 않는다.
- Files: Day101-160/Day137/day137_writeup.md, copy_data.c, copy_test_driver.c, results_O0.txt, results_O2.txt, disassembly_O0.txt, disassembly_O2.txt, environment.txt, sha256.txt (모두 Day137 폴더).
- Problems: 최적화 후 동일 동작 시험은 모든 입력의 동등성 증명이 아니다. rbp 프레임은 필수 구조가 아니다. 성능 시간·sanitizer·GDB 동적 레지스터/분기 관찰·5분 독립 발표는 수행하지 않았다.
- Next: Day138 / 3주차 2/5 — 소스 조건·반환과 최적화된 분기 대응, 호출 규약·보존 보완, 관찰/추론 복습.

### Day138 — 2026-10-20
- Plan: W03 / 바이너리 기초 / 3주차 2/5
- Topic: 공통 거부 경로·레지스터 재사용·부분 쓰기, 정적 해석과 직접 관찰 구분
- Status: 완료 — 오늘 메인·CS·복습 범위 종료. W03 전체 완료는 아니다.
- Main: 각 비교 전 ecx=1/2를 준비하고 공통 reject에서 eax로 반환하는 이유를 설명했다. src_size를 r9에 먼저 보관하는 목적을 답했고, src_size32/capacity16/length17이 두 번째 검사에서 반환2가 되는 경로를 추적했다.
- CS: ecx를 하위4비트라 한 답을 하위32비트=4바이트로 교정했다. ecx 쓰기 상위0, cx 쓰기 나머지 유지 차이와 이진0010/16진0002를 보완했다. 교사 컨테이너 별도 어셈블리/C 실행에서 초기 rcx=0x1122334455667788에 ecx=1 결과 0x1, cx=1 결과 0x1122334455660001을 관찰했고 두 검사 PASS, 빌드/실행 exit0.
- Review: 폭 실험이 기존 copy_data의 r9 저장을 직접 관찰한 것은 아니라고 구분했다. 전후 rcx/r9 비교 방법을 보완하고, rcx32를 복사한 뒤 ecx=1을 쓰면 rcx1/r9=32라고 맞혔다. 이 값은 손 추적 예상이며 GDB 관찰은 없다.
- Time: 메인/CS/복습 미측정.
- Files: Day101-160/Day138/day138_writeup.md, register_width.S, register_width_test.c, register_width_results.txt, environment.txt, sha256.txt (모두 Day138 폴더).
- Commit handling: 사용자 요청에 따른 정리로 소스·원자료·문서와 기존 로그를 함께 커밋한다. 바이너리는 포함하지 않는다.
- Problems: 비트/바이트와 2진/16진 표기 혼동 교정. 실행한 사례는 ecx1/cx1이고 cx2는 예상뿐이다. 기존 copy_data의 GDB 동적 레지스터 캡처·성능·sanitizer·퍼징·5분 발표는 수행하지 않았다.
- Next: Day139 / 3주차 3/5 — 소스와 최적화된 분기·반환 흐름 그림, 호출 맥락 보완, 관찰/추론 구분.

### Day139 — 2026-10-22
- Plan: W03 / 바이너리 기초 / 3주차 3/5
- Topic: 소스/분기 흐름 그림, callee-saved 보존, 순차 실행과 push/pop
- Status: 완료 — 오늘 문답·그림과 추가 보완 종료. push/pop 독립 숙달이나 W03 전체 완료는 아니다.
- Main: 원본 길이/목적지 용량 검사 역할을 이름 붙이고 통과·거부·정상 복사 반환을 연결했다. 공통 종료 블록 표시를 코드 수정으로 오해했으나 설명 후 ecx=1/2가 서로 다른 상태로 공유 블록에 도착한다고 답했다. Day137 O2 주소·명령과 소스를 연결한 Mermaid 그림 2개를 write-up에 보존했다.
- CS: rbx100→우리 함수200→memcpy 후200→반환100 예제로 callee-saved의 상대적 책임을 설명받고 원래 값 저장·복원을 답했다. 기존 copy_data가 rbx를 사용했다는 관찰은 아니다.
- Review: 정상 jmp/거부 fall-through가 공통 pop rbx에 도달함을 교정했다. pop 생략 시 저장 rbx를 ret 주소로 쓰는 예제에서 막혀 설명받았다. 일차 종료 뒤 사용자가 이해 부족을 알려 추가 설명했다. rsp는 레지스터 자체가 아니라 복사값 저장 메모리 칸을 가리킨다고 구분하고 push rax10/push rbx20/pop rcx의 20을 맞혔다.
- Time: 메인/CS/복습 실측 없음.
- Result: 오늘 산출물은 그림 포함 write-up 1개. 새 컴파일·실행·GDB·crash·sanitizer·5분 독립 발표는 없다. 완전 무힌트 그림 작성이 아니라 공동 구성이다.
- Files: Day101-160/Day139/day139_writeup.md
- Commit handling: 사용자 요청으로 write-up과 기존 progress_log.md 갱신을 같은 커밋에 저장한다.
- Problems: 교사의 축약된 “rbx를 가리킴”처럼 들리는 설명을 저장된 값의 칸으로 바로잡았다. push/pop·순차 실행은 도움받아 확인했으며 실제 관찰·독립 재확인이 필요하다. LIFO 발췌에는 저장값 하나가 남으므로 그대로 ret할 수 없음을 문서에 명시했다.
- Next: Day140 / 3주차 4/5 — 실제 push/pop·복원 경로 관찰과 그림 대조, 스택/호출 정렬, 경로 근거 복습.

---


### Day140 — 2026-10-23
- Plan: W03 / 바이너리 기초 / 3주차 4/5
- Topic: push/pop 계측 관찰, 스택 정렬과 call/ret 방향
- Status: 오늘 범위 종료. call 방향·복원 경로 독립 숙달은 미확인.
- Main: rbx100을 push하고 rbx200으로 바꾸면 레지스터200/저장값100, pop 후100/rsp+8이라고 예상했다. 별도 어셈블리가 rsp/rbx/[rsp]를 배열에 저장하는 방식으로 실행했다. rsp C320→C318→C320, rbx100→200→100, 저장값100, 세 검사 PASS. 컴파일·실행 exit0.
- CS: call 직전 정렬을 다뤘다. C318에서 sub8→C310은 맞혔으나 call 후 C318을 선택해 C308로 교정했다. call 직전2000→함수 진입1ff8은 설명을 받았다. call/ret 자체의 동적 측정은 없다.
- Review: 저장 복사본과 현재 레지스터 구분, push에 대응하는 pop을 확인했다. 직선형 실험이며 여러 분기의 공통 복원 경로 실행은 아니다.
- Time: 메인/CS/복습 미측정.
- Result: GDB/LLDB 없어 어셈블리 계측을 사용했다. 기존 copy_data 실행이나 GDB 관찰로 기록하지 않는다. 실제 호출자 rbx 보존은 소스에 구현했으나 별도 출력 검증하지 않았다.
- Files: Day101-160/Day140/day140_writeup.md, stack_probe.S, stack_probe_test.c, stack_probe_results.txt, environment.txt, sha256.txt (모두 Day140 폴더).
- Problems: call은 rsp-8, ret은 rsp+8. 정렬 설명은 문답이며 성능·sanitizer·퍼징·5분 발표 없음.
- Next: 같은 날 Day141 / W03 5/5 — 반복문과 최적화된 주소 비교.

### Day141 — 2026-10-23 (Day140 후 추가 회차)
- Plan: W03 / 바이너리 기초 / 3주차 5/5
- Topic: 반복문 소스/기계어 대응, O0/O2 반환값 비교, caller/callee-saved 복원 시점
- Status: 오늘 회차와 W03 범위 정리 종료. 도움받은 부분의 독립 숙달·5분 발표를 뜻하지 않는다.
- Main: i<n과 실제 배열 크기 검증을 구분했다. ja/jae 경계와 n0 사전 분기를 힌트 후 연결했다. 실제 O2에서 rsi=data+n, rdi 이동 주소, edx 읽은 값, eax 합 역할을 보완했다. 끝 주소는 마지막 원소 다음이며 읽지 않고 비교함을 추적했다. 원소0은 종료에 영향을 주지 않고 {1,0,3} 합4라고 예상했다.
- Execution: 별도 함수/드라이버를 LTO 없이 O0/O2로 빌드. 두 실행 exit0. n0/1/3에서 반환0/1/4가 양쪽 모두 PASS. 세 입력 반환값 일치만 확인했으며 읽기 횟수나 전체 입력 동등성은 측정하지 않았다. 최종 두 바이너리의 역어셈블을 보존했다.
- CS: 초기화하지 않으면 rdi/rsi 원래 값이 남을 것이라는 답을 caller-saved 규약과 실제 값 변경으로 교정했다. 원래 data 주소를 보존되는 레지스터에 저장하겠다고 답했다. pop 직후 rbx0x1000 오답을 저장된100 복원으로 교정하고 본인 말로 설명했다. 호출→주소 사용→복원 순서를 맞혔다. 예제는 손 추적이며 실행하지 않았다.
- Review: 검사 입력 결과와 모든 유효 입력 보장을 구분했다. 최종 반복문 설명에서 n0 검사 존재를 다시 물어 test/je를 재제시했고 읽기→증가→비교→종료/반복 설명에 합산 단계를 보충했다. 무힌트 종합 설명으로 기록하지 않는다.
- Time: 메인/CS/복습 미측정. 두 회차를 실측6시간으로 환산하지 않는다.
- Result: Day139 분기 그림과 Day141 루프 그림으로 주간 소스/기계어 대응 범위를 정리했다. 새 GDB·sanitizer·퍼징·crash·속도 측정 없음. O0 명령별 분석은 자료 추출 단계이며 사용자와 전부 문답하지 않았다.
- Files: Day101-160/Day141/day141_writeup.md, sum_bytes.c, sum_bytes_test.c, sum_bytes_results.txt, disassembly_O0.txt, disassembly_O2.txt, environment.txt, sha256.txt (모두 Day141 폴더).
- Commit handling: 사용자 요청으로 Day140·141 소스·원자료·문서와 기존 로그를 함께 커밋한다. 바이너리 제외.
- Problems: 교사의 사용 명령 없는 주석 때문에 복원 순서 질문이 모호해 실제 movzx 명령을 추가했다. 저장값/레지스터, 인자 진입값/후속 역할, 끝 주소/값 부재를 구분하는 복습이 필요하다.
- Next: Day142 / W04 실행 환경 / 1/5 — 실행 파일·라이브러리·로더 큰 흐름, ELF 구조와 메모리 오류/ASan 복습.

---


### Day142 — 2026-10-27
- Plan: W04 / ELF·로더·기존 약점 재검증 / 1/5. 예정일10/28보다 하루 먼저 실제 수행.
- Status: 완료 — 메인·CS·복습·추가 실험·오답 재검증·write-up. 사용자와 내용 중심 완료 기준을 확인했다. 시간 측정이나 같은 종합 발표 반복은 요구하지 않는다.
- Main: push/call에서 rsp가 각각8 감소함을 교정하고 ret/pop 복원과 생략 반례를 추적했다. 지역 공간16바이트 추가 조건에서 기준rsp-32, 복귀주소[rsp+16]을 답했다. 별도 어셈블리 계측의 stack/saved/return-address/alignment 네 검사 PASS, exit0.
- ELF: file·readelf -hW/-lW/-SW로 ELF64/PIE·PT_LOAD·권한·섹션 대응을 확인했다. .debug_info는 섹션 목록에 있으나 적재 대응표에 없었다. 파일0x2dc0과 ELF주소0x3dc0의16바이트 정적 대조가 일치했다. _start의 lea/call로 main0x1149를 복원했다.
- CS: PT_LOAD는 파일/메모리 범위·권한을 지정한다. FileSiz/MemSiz 전체와 추가분, 끝 경계 제외, 파일offset/ELF주소/실행주소를 도움받아 구분했다. 새로운 조건의 파일0x60/메모리0x90/0채움0x30와 R의쓰기불가, 주소변환0x1020을 재검증했다.
- Dynamic: 자체 mapping_probe가 dl_iterate_phdr와 /proc/self/exe로 marker ELF0x4010/파일0x3010/실행주소를 연결했다. 초기8바이트 일치, 메모리41→5a 후 파일재읽기41, 전역16바이트 초기0을 확인했다. 재실행도 초기41, 기준주소만 변경, 두 실행exit0. 같은 파일 main/helper 차이 유지와 main+0x300을 답했다. main/libc puts에 같은 기준주소를 적용한 설명은 교정했다.
- Review: 예제와 Day114 실제보고서를 구분했다. WRITE20/[32,48) payload와 memcpy 소스를 연결해16바이트목적지/4바이트초과/용량검사누락을 답했고, 출력제한은 복사후라 예방불가라고 설명했다. Day119 수정diff와 기존거부결과도 확인했다. 오늘 ASan 재실행 아님.
- Recheck: 최초 종합설명에서 push rbx를 [rbx]와 혼동했고 크기 동일 허용·0채움·PT_LOAD 역할이 불완전했다. 후속문답에서 push rax=0x7000/push[rax]=123, 길이0과동일경계 허용, 새FileSiz/MemSiz/권한·반열린범위 예제를 확인했다. 최초 완전무힌트 종합발표 통과로 기록하지 않는다.
- Time: 중간 본인추정 약2시간 이후 추가학습. 최종시간·영역별시간은 미측정이며 추가측정하지 않는다. 종합설명은 본인추정5분미만. 모두 완료시간 요건으로 사용하지 않는다.
- Files: Day101-160/Day142/day142_writeup.md 및 같은 폴더의 call_probe.S, call_probe_test.c, mapping_probe.c, 실행·재실행결과, ELF/주소대조자료, environment.txt, sha256.txt. 바이너리 제외.
- Cleanup: 옛 보안 계획표.xlsx와 중복 ai_security_learning_direction.md를 제거하고 유효한 교사/증거 원칙을 review_rules.md에 통합했다. README·현재계획·엑셀·현재포인터의 상충 안내를 정리했다. 이전 Day 코드·write-up·보고서는 보존.
- Next: Day143 / W04 2/5 — 새 조건의 자체 C 함수 O0/O2 비교, ELF 값/주소추적, 실제 이전근거복습.

---


### Day143 — 2026-10-28
- Plan: W04 / 2/5 / O0·O2 빌드·objdump·반환값 대조. 엑셀 예정10/29보다 하루 먼저 수행.
- Status: 완료 — 메인·CS·복습·오답 조건 변경 재검증·write-up. 같은 날 Day144로 이어간다.
- Main: contains_zero에서 {41,00,42}의 n0/1/3→0/0/1과 조기반환을 예상했다. nozero3→0, 0이index3에있는배열의 n3/4→0/1도 답했고 양쪽 최적화에서 총6사례가 모두일치, 각 드라이버exit0. O0의 i<n unsigned jb와 공통pop rbp, O2의 현재/끝주소 및 바이트0 비교를 읽었다. 읽기 횟수 계측은 아님.
- CS: ELF주소0x2180, LOAD Offset1000/VirtAddr2000의 파일1180을 맞혔다. 실제 최종주드라이버 O0함수1169/O2함수12d0의 파일위치·8바이트를 확인했다. 정적배치차이를 ASLR로 혼동했으나 재빌드/미실행반례에서 구분했다. O0rbp저장복원과 O2미사용보존을 설명받고 rbx미복원 위반으로 재검증했다.
- Review: n을 요청한 검사바이트수로 연결하고 실제배열크기 및 received와의 계약을 보완했다. 배열6에서 요청7을 통과라 한 오답과 5바이트의 마지막index를5라 한 답을 교정했다. 새 경계배열 n3/4→0/1, 입력7의 n7/반환0으로 확인했다. ASan무오류와 논리적 입력길이정확성은 별개라고 연결했다.
- Execution: stdin ABCD4를 초기0버퍼16에 읽고 n4→0/n8→1, 요청8>입력4 거부를 실제확인했다. 최초ASan 실행은 LeakSanitizer /proc 접근실패 exit1; 누수검사만 detect_leaks=0으로 끈 재실행exit0, 접근검사오류없음. 두 경우 모두 배열내 접근이며 입력뒤 초기0을 읽는 논리차이를 관찰했다.
- Limits: O2명령감소로 더빠르다고 예상했으나 성능미측정이라 확정불가를 교정했다. 여섯 입력은 전체동등성증명아님. 교사코드/실행이며 도움받은점은 write-up에남겼다. GDB 실행없음.
- Time: 측정하지 않음. 시간으로 완료판정하지 않는다.
- Files: Day101-160/Day143/day143_writeup.md 및 같은 폴더의 contains_zero.c, contains_zero_test.c, boundary_test.c, input_extent_test.c, O0/O2 결과·역어셈블·ELF자료, sanitizer 최초실패/재실행로그, environment.txt, sha256.txt. 바이너리 제외.
- Next: Day144 / W04 3/5 — 로더·interpreter·동적심볼·GOT/PLT 구조 관찰.

---


### Day144 — 2026-11-04
- Plan: W04 / 3/5 — 로더·interpreter·동적 심볼·GOT/PLT. 자격증 시험 준비로 멈춘 Day144부터 재개. 같은 날 Day145까지 요청.
- Status: 완료 — 메인·CS·복습·조건 변경 확인·write-up·실험 근거 기록. Day145 완료를 뜻하지 않는다.
- Main: libc오프셋만이 아니라 이번로드기준+함수오프셋이 필요함을 보완했다. GOT주소표/PLT코드, 슬롯주소/저장된함수주소를 구분했다. 실제 printf@plt1070→[GOT3fd0], JUMP_SLOT printf3fd0, BIND_NOW를 확인했다. jmp는복귀주소를추가하지않아원래call다음으로반환한다고 답했다. LD_DEBUG에서 libc탐색과printf연결이 제어전달전에 실행됨을 관찰했다.
- Symbols: UND를 런타임실패로 해석하지 않고 파일내정의부재와외부연결가능성을 설명받아구분했다. 필요한helper정의가없으면연결불가와NOW의main전실패를 맞혔다. 자체실험 NOW정상exit0/반환7, NOW누락exit127/main미진입, lazy누락호출생략exit0, lazy누락실제호출exit127/main진입을 확인했다.
- CS: 별도probe가 자기JUMP_SLOT값을 읽었다. lazy는첫호출전실행파일내주소→호출후공유라이브러리주소→두번째유지, NOW는처음부터라이브러리주소유지, 양쪽반환7/7·exit0. /proc/self/maps의lazy슬롯rw-p/NOW슬롯r--p를 확인했다. FullRELRO 이름을 회상하고 읽기/정상호출은가능·덮어쓰기방지·정보노출자체방지는아님을 설명했다. NOW만으로RELRO전체를단정하지 않는다.
- Review: 연결된libc함수값과실행파일슬롯주소를분리하고 lazy첫호출전내부코드주소를libc함수로계산하면안된다고 답했다. Day114 실제ASan의#0 __asan_memcpy/#1 parse_record62/#2 main100을대조했다. 백트레이스순서를몰라설명받고 신규read_packet/handle_client/main에서handle_client호출자를맞혔다. memcpy목적지payload/바이트수length를답했다. 설명용copy_message프레임과과거실제보고서는구분했다.
- Evidence: Day101-160/Day144/day144_writeup.md 및 같은 폴더의 readelf/objdump·LD_DEBUG자료, binding_demo 소스·빌드명령·결과, environment.txt, sha256.txt. 바이너리·공유라이브러리실물은제외하고소스로재현.
- Limits: 교사소스·실행이며 최초무힌트도구조작으로기록하지않는다. Day144 GDB·새ASan·성능측정없음. 호출경로는정적분석, GOT전후는별도probe직접읽기, 로더바인딩은LD_DEBUG실행으로구분.
- Time: 측정하지 않음.
- Next: 같은 날 Day145 / W04 4/5 — GDB 실제 관찰. 설치·실행 가용성을 먼저 확인한다.

---

### Day145 — 2026-11-04
- Plan: W04 / 4/5 — GDB break/step/register/memory/map으로 ABI 검증. 오늘 요청한 두 번째 회차.
- Status: 완료 — 사용자 직접 GDB 실행·CS 매핑 권한·ABI/경계 복습·조건 변경 확인·write-up/발췌 기록.
- Main: rdi=data/rsi=3, 스택 data/n/i를 연결했다. i=1에서 rax-rdi=1/[rax]=00, jne 미분기와 mov eax,1 도달을 확인했다. {41,00,42} 반환 직전 eax1, {41,42,43} 반환 직전 및 main 복귀 후 eax0. n0 확인에서는 +66 mov eax,0 도달을 관찰했다. 입력별 호출을 구분했다.
- ABI: rsp=df20에서 저장 rbp=df90/복귀주소=55555555522d를 읽고 pop 후 rbp=df90/rsp=df28을 예상했다. ret 뒤 실제 rip=55555555522d/rsp=df30/eax1. main의 rbp 복원으로 지역변수 기준이 바뀜을 설명했다.
- CS: 실제 코드매핑555555555000~555555556000 r-xp와 스택7ffffffde000~7ffffffff000 rw-p를 찾았다. 스택에서 주소값을 읽는 것과 목적지 코드를 실행하는 권한을 구분하고 스택 자체 실행불가를 답했다. 새 섹션/세그먼트 대조 실험은 없으며 Day146에서 연결한다.
- Review: Day140/141 ABI/범위 원리를 적용. 배열3/비영바이트/n4에서 data[3] OOB를 스스로 설명했다. 새 ASan 실행 아님. test al,al을 값동일 비교로 혼동해 AND/ZF를 설명받았고 cmp al,al로 바꾼 경우 jne 미분기를 맞혔다. test의 추가 독립 회상은 다음 분석에서 확인.
- Correction: 교사가 실습을 대신하려던 흐름을 사용자 요청으로 바로잡았다. 앞으로 사용자 로컬 GDB를 우선하고 교사는 명령/해석을 안내한다. 입구 eax=-8315는 반환값이 아님. 중간 finish 전체 출력이 없어 이동 원인을 단정하지 않았고 다음 입력을 메모리로 검증했다.
- Limits: 사용자 실행이지만 명령은 안내받았다. 제출 출력 발췌이며 전체 세션·도구버전·해시 없음. n0 변수 출력과 pop 직후 출력은 미제출. 성능·모든 레지스터 보존·새 ASan 관찰을 주장하지 않는다.
- Time: 측정하지 않음.
- Files: Day101-160/Day145/day145_writeup.md, gdb_observations.txt.
- Next: Day146 / W04 5/5 — 7바이트 파서·ASan·ELF 조건 변경 재검증. 시간 요건 없음.

---

### Day146 — 2026-11-05
- Plan: W04 / 5/5 — 7바이트 파서 OOB·용량검사·ASan 재검증, ELF 구술·이전 약점 복습.
- Status: 완료. 같은 날 두 번째 요청 회차 Day147은 별도로 진행한다.
- Main: input24/length17 검사를 거부라고 한 답을 대입 후 교정했다. 사용자 ASan은 WRITE17/stack-buffer-overflow/[32,48)payload/offset48. 목적지16 중 1바이트초과를 연결했다. 사용자가 length>sizeof(payload) 검사를 제안했다. 미수정 컴파일을 바로잡아 저장·재컴파일 후 length16 exit0/state6, length17 exit1/state5 payload too large를 제출했다.
- Recheck: length16/본문15에서 truncated payload를 답했다. 문답이며 새 실행은 아님.
- CS: LOAD Offset2000/Virt5000/File80/MemA0에서 ELF5090의0채움 확인. ELF5050을파일50이라한 답을 상대거리/파일시작 구분 후2050으로 교정. 파일2060→ELF5060 조건변경 정답. PT_LOAD외 debug_info 실행로딩불필요 확인. 새 readelf실험아님.
- Review: ABI·ASan/파서의 근거와 경계를 적용하고 어제 test/jne 약점을 재확인했다. -1반환은점프 정답이었으나 AND를같으면1로설명해교정. 새2&2는2로맞혔다. 설명용명령이며 실제파서어셈블출력아님.
- Correction: 이미 확인한 원리를 다시 종합 설명시키는 반복은 사용자 지적으로 중단. 기존 답·실행·조건 변경을 근거로 기록한다.
- Files: Day101-160/Day146/day146_writeup.md, day146_user_observations.txt. 로컬 수정 소스·전체 로그는 원격 확인 전이며 이번 커밋의 첨부로 가장하지 않는다.
- Time: 미측정.
- Next: Day147 / W05 1/5 — 새 로컬 CTF 입력 경로·보호기법, 정수변환/배열, 이전 Pwn 도움 의존성 확인.

---

### Day147 — 2026-11-05~06
- Plan: W05 / 1/5 — 새 로컬 CTF `archive_desk`의 정상 메뉴·입력경로·보호기법·취약점 근거 독립 진단. CS 정수 변환·배열 반례, 과거 Pwn 도움 의존성 복습.
- Status: **완료 (2026-11-06 기록·커밋)**. 메인 GDB/역어셈블 관찰, CS 문답·조건 반례, Day085 복습과 write-up/증거 발췌. Exploit 완성은 과제 아님.
- Main / Preview: 사용자 보고 stripped/FullRELRO/Canary/NX/PIE; 메뉴1 Preview,2 Submit,3 Quit. 메뉴 fgets(size0x10)→strtol, Preview fgets(size0x30)→printf(buf). %p의 비정상 레지스터/스택 값 노출을 확인. %15p는 필드너비임을 힌트로 교정. 별도 GDB 실행에서 %1$p~%5$p 출력이 RSI/RDX/RCX/R8/R9와 일치. 매핑/x/s/x/5i에서 PIE 문자열 `preview: ` 및 libc `__libc_write+23`; PIE base555555554000, libc leak offset1148c7. 47개 A+3 입력의 잔류처리 정확 경로는 미확정.
- Main / Submit: read 헬퍼 0x28a 호출부 `lea rax,[rbp-0x40]; esi=0x70`과 헬퍼의 `read(0,buf,0x70)` 직접 역어셈블 확인. 변수 `[rbp-0x48]`는 read 반환값 저장이며 버퍼가 아님을 교정. Submit Canary `[rbp-0x8]`까지 0x38, saved RBP 0x40, saved RIP 0x48. 긴 a에서 `__stack_chk_fail`과 0x6161... 백트레이스 관찰; 정상 ret/RIP 제어 성공은 아니다. 헬퍼 자체의 Canary와 호출자 Canary를 구분했다.
- CS: 설명용 `int32_t len` 코드에서 -1→size_t 큰 unsigned→잘못된 memcpy 길이를 답했다. input_size20/len20에서 header4 제외 16만 유효해 4바이트 OOB Read임을 최초 놓쳤으나 조건 재질문 후 교정. 사용자 제안 `len<0 || len>32`, `len>input_size-4`; 먼저 input_size<4 검사, 정수형 비교 정리 후 완료. 새 C 프로그램 직접 컴파일/실행 아님.
- Review: [Day085](../Day040-100/Day085/write_up.txt) tcache poisoning의 count1에서 첫 malloc→count0, 다음 malloc은 TARGET을 tcache에서 회수하지 않는 원리를 회상. 최초 기억나지 않았으나 count 힌트 후 답했고 재실행/무힌트 재풀이 아님.
- Assistance: 사용자 GDB 실측과 교사의 단계별 질문·명령 안내가 섞였음. Format String positional syntax, PIE/libc mapping 해석, 버퍼 오프셋 재검토, CS input_size 반례, tcache count 힌트는 도움받음. 원래 Day147의 메인 범위를 넘어선 Canary leak 및 ROP는 진행하지 않음.
- Files: Day101-160/Day147/README.md, day147_writeup.md, day147_user_observations.txt. 이전 `build.sh`·`challenge.c` 보존, 새 바이너리나 전체 사용자 로컬 로그는 추가하지 않았음. 위 상세 보고서는 사용자 채팅 발췌 기반.
- Time: 미측정. 시간 충족 조건으로 완료판정하지 않음.
- Problems: 여러 GDB 세션 ASLR 주소 혼합 주의, `%15p` vs `%15$p`, `[rbp-0x48]` 반환값 vs `[rbp-0x40]` buffer, 백트레이스 #1 복귀 위치 vs call 위치, 원본 읽기 범위와 목적지 용량 모두 검사. Canary Leak/ROP 및 원본 전체 로그는 미검증.
- Next: Day148 / W05 2/5 — 먼저 현재 엑셀 Day148 상세과제 확인 후 독립 Pwn 진단 진행. Day147 실습 반복이나 예정일 기준 진도 자동 전진 없음.

---

### Day148 — 2026-11-09
- Plan: W05 2/5 / 독립 Pwn 실력 진단 — 분기·버퍼 크기·입력 바이트 길이 GDB 추적, CS 정수변환/배열, 과거 Pwn 힌트 의존성 검토.
- Status: **완료 — 메인 GDB 관찰·CS 조건 변경·보안 2회독·Write-up/증거 정리**. 완료일은 실제 11/9이며 엑셀 예정일과 구분.
- Main: 사용자가 새로 메인 `fgets([rbp-0x20],0x10)`과 `strtol(...,NULL,10)`, 반환값 1/2/3 및 default 경로를 찾았다. GDB에서 `2abc`→RAX2, `abc2`→RAX0을 직접 확인했다. unknown choice/puts 이후 메뉴 루프 점프를 복원했다.
- Boundary: `9`+A14+개행을 넣은 인터랙티브 관찰에서는 unknown choice 한 번, 새 메뉴에서 입력 대기. `bt`의 #0 libc_read/#5 fgets/#6 main 반환주소를 읽고 현재 `read` 대기를 확인했다. 통제용 파일 입력 `printf '9AAAAAAAAAAAAAA\\n3\\n'` 후 `run < /tmp/day148_input.txt`: 첫 `x/16bx`는 `39 41×14 00`, 두 번째는 `0a 00 41×13 00` 관찰. 개행 잔류와 fgets 뒤 기존 바이트 잔존을 증거로 검증했다. 파일 마지막의 3 처리/종료 출력은 미제출.
- CS: `uint8_t buf[8]`, `p=buf+3`, `n=6`에서 OOB Read는 맞혔으나 대상 주소를 처음 0x1002로 오판. `p[5]=buf[8]` 주소0x1008로 교정한 뒤 조건 변경 `n=5`에 대해 `buf[7]` 주소0x1007·출력0x80을 정확히 답했다. 새 C 코드 실행 아님.
- Review: [Day083 write-up](../Day040-100/Day083/write_up.txt)에서 해제 후 show의 원래 puts 주소 누출→edit callback 변경→trigger 순서를 회상했다. edit를 먼저 하면 원래 주소가 소실됨을 설명했다. edit 허용범위를 data[0x20]로 제한한 반례에서는 'leak은 되지만 덮어쓰기는 안 된다'고 스스로 답했다. 다른 재할당/쓰기가 없고 show가 callback까지 읽는 조건이다. 해제 chunk의 첫 부분은 allocator metadata가 될 수 있음. 실제 Day083 재실행 없음.
- Help/limits: 교사가 GDB 명령, `strtol` 변환 규칙, fgets 개행 및 `bt` 읽기, UAF show 역할 설명을 제공. 사용자는 근거를 직접 GDB로 출력했고 마지막 CS·복습 조건변경을 스스로 맞혔다. 전체 원본 GDB·바이너리 해시·환경 버전·학습 시간은 원격 미확인. 무힌트 종합 수행, exploit 새 성공, 성능·sanitizer 검증은 주장하지 않는다.
- Evidence: [day148_writeup.md](../Day101-160/Day148/day148_writeup.md), [day148_user_observations.txt](../Day101-160/Day148/day148_user_observations.txt), [Day148 README](../Day101-160/Day148/README.md).
- Time: 미측정.
- Next: **Day149 / W05 3/5** — 시작 전 엑셀의 해당 행을 읽고 메인·CS·복습·기록 모두 진행.

---

### Day149 — 2026-11-10
- Plan: W05 3/5 독립 Pwn 실력 진단의 실습 세션. 주제는 사용자와 진행한 Submit BOF 길이·Canary 검사값 검증, CS 조건 변경, Day081 보호 기법 복습. **현재 GitHub XLSX 바이너리는 UTF-8 디코딩 오류로 당일 원래 셀을 직접 열람하지 못함** — 차후 계획 행을 대조해 빠진 필수항목이 확인되면 Day149 보완.
- Status: **수업에서 할당한 영역·증거·write-up/Git 완료**. 계획표의 모든 원래 셀과 독립 교차검증을 완료했다고는 주장하지 않음.
- Main: `record[48]`, 시작 rbp-0x40과 Canary rbp-0x8의 거리56B, 그 사이 8B padding. 사용자 최초 '48은 Canary 직전/56 Canary 도달' 오답을 교사 설명 후 수정. N48은 received48 정상, N56은 received56 정상, N57 A는 stack smashing detected. GDB 스택 Canary bytes `41 94 df 1b bf ad ff 9b`, TLS `00 94 df 1b bf ad ff 9b` 직접 제출. 첫 1B 변경, 뒤 7B 동일.
- CS / recheck: `A*56 + b'\\x00'` 총 57B를 사용자가 예측하고 실행 후 정상 종료됐다고 보고(교사의 질문 `received:57?` 확인에 '예상대로'). 같은 길이에서도 손상 값이 원본과 같으면 Canary 검사는 통과할 수 있음. 버퍼 범위 위반은 유지. Exploit 완성/제어 흐름 변경 실험 아님.
- Review: [Day081 write-up](../Day040-100/Day081/write_up.txt)의 glibc2.35 __free_hook 호환성 심볼 존재, 쓰기 가능하나 호출 경로 미사용을 사용자 독립 회상→Git 대조. Callback target은 writable/addressable/triggerable/argument-compatible의 조건을 확인. 교사 설명의 함수 포인터 반환형/const 타입 예시를 수정했고, `void (*)(int)`를 `system(const char*)`로 교체해도 정상 동작 보장 불가를 답했다. C에서는 타입 불일치 경유 호출 UB; ABI의 인자가 유효한 문자열 주소라고 보장 불가. 실제 보안 실습 재실행 아님.
- Evidence: [day149_writeup.md](../Day101-160/Day149/day149_writeup.md), [day149_user_observations.txt](../Day101-160/Day149/day149_user_observations.txt), [README](../Day101-160/Day149/README.md). 사용자의 로컬 원본 입력 파일/전체 로그 대신 채팅 제출 발췌를 저장했다.
- Assistance/limits: 교사가 입력 파일 생성법, GDB 명령, 정확한 padding 배치, CS와 복습 반례 안내. 사용자 직접 로컬 GDB 출력·조건변경 해석. 전체 원시 로그/해시/버전/시간 미확인. 이 날 학습은 완전 무힌트 1인 재현으로 기록하지 않음. 최신 엑셀의 Day149 세부 과제 대조가 불가해 다음 시작 시 확인해야 함.
- Next: **Day150 / W05 4/5**; Day149 계획 항목 누락 발견 시 완료 포인터를 재평가하여 해당 Day를 보완.

---

### Day150 — 2026-11-11
- Plan: W05 4/5 독립 Pwn 진단 중 실제 수행된 64B 버퍼 조건 변경, 입력 길이·바이트 반례, 구조체 레이아웃 CS, Day118 crash dedup 보안 복습. 최신 XLSX Day149/150 셀의 직접 대조는 **binary UTF-8 decode 오류로 미수행**, 누락된 필수 항목이 있으면 복귀해 보완.
- Status: **대화에서 할당한 메인·CS·보안 복습·Write-up/참고 소스/Git 기록 완료**. 원래 최신 엑셀의 모든 셀 항목 충족으로 단정하지 않는다.
- Main: 사용자 별도 Day150 로컬 복사본의 `record[48]`을 `record[64]`로 수정하고 gcc 빌드. 이전 57B 입력은 `received:57` 정상. `b read`는 처음 libc fgets read(1B)에 걸린 뒤 `$rdx==0x70` 조건으로 Submit read(buf=0x7fffffffdf10,count=112)를 확인. 사용자가 직접 함수 역어셈블에서 버퍼 시작 rbp-0x50, Canary rbp-0x8 추정, 거리0x48=72B 산출. 사용자 지적에 따라 불필요한 라이브러리 read 스텝을 줄이는 정적 분석법 우선.
- Recheck: 파일 `2\\n + A×72 + 00`(Submit73B)은 `received:73` 정상. `2\\n + A×73`(Submit73B)은 `received:73` 후 `stack smashing detected`/abort. 동일 길이이지만 Canary 위치로 들어가는 바이트가 00 또는 41인지가 탐지 결과에 영향을 준다는 가설과 일치. 두 경우 모두 선언 record[64] 범위 밖에 씀.
- CS: `struct Packet{uint8_t type;uint32_t length;uint8_t flags;}`. 처음 모름→교사 설명 후 사용자 `flags` offset8, sizeof12, trailing padding3으로 계산. 로컬 gcc의 `packet_layout` 출력 `sizeof:12/type:0/length:4/flags:8` 직접 제출. 정확한 사용자 소스 파일은 미커밋이며 Git의 `packet_layout_reference.c`는 제공 코드 재구성.
- Review: [Day118 AFL++ Crash Dedup](../Day101-160/Day118/write_up.txt)을 Git 근거로 재확인. 같은 memcpy/PC에서 크래시 3개도 하나로 단정 불가. 예제 A(len20,input32), C(len24,input32)는 목적지 payload16B 초과 WRITE, B(len8,input4)는 원본 초과 READ로 두 원인의 검사 누락. 사용자가 최종 "ac는 payload 이상의 크기로 write... b는 input보다 len이 커서 범위 밖 읽기"라 스스로 설명. 새 ASan/실제 AFL++ 재실행 아님.
- Correction/assistance: `./challenge.c` 소스 실행 및 Shell에서 `run` 사용 혼동을 바로잡음. 교사가 `b read` 조건·재현 파일 생성법·Alignment 개념·문답 반례 제공. 사용자 실제 실측·정적 분석 방향 제안 및 최종 반례 설명은 구분.
- Files: [write-up](../Day101-160/Day150/day150_writeup.md), [대화 관찰 발췌](../Day101-160/Day150/day150_user_observations.md), [README](../Day101-160/Day150/README.md), [변경 참고 C 소스](../Day101-160/Day150/experiment_submit64.c), [구조체 참고 소스](../Day101-160/Day150/packet_layout_reference.c), [재현 스크립트](../Day101-160/Day150/build_reproduction.sh). 사용자 로컬 폴더의 동명 `challenge.c`, `build.sh`, `packet_layout.c`는 Git에서 덮어쓰지 않았다.
- Limits: 시간/전체 원본 GDB/로컬 바이너리 해시·컴파일 로그 미측정, 교사 재구성 소스와 사용자 원본 파일 동일성 미검증, 새 Canary byte 덤프 없음. 세션에서 진행한 범위와 최신 XLSX의 세부 과제 전수 검증은 다름.
- Next: Day151 / W05 5/5 시작 전 Excel Day149~151 대조 후 필요시 Day149/150 보완.

---

### 2026-11-12 — 최신 엑셀 전수 대조 및 누락 복구 개시
- Source: `00_plan/hanyang-research-plan-2027.xlsx`, sha `e4228231109a601f5c58f5108e94b99d0870b3cb`, `Day142-276 필수과제`, `엄격 완료 규칙`. Day142~150 write-up/GDB·실험 증거와 행별 대조. W01~W03는 기존 완료 기록 유지.
- Finding: Day145 CS, Day146 메인 무힌트 통합 설명, Day147 CS/복습 도움 후 독립 재검증, Day149 CS, Day150 메인/CS/복습 총 **8개의 필수 추가 확인 항목**. 확실한 과제 교체와 독립 재검증 근거가 약한 항목을 [상세 감사표](archive/day142-150_gap_audit_2026-11-12.md)에서 구분. Day142~144/148 새 필수 누락 발견되지 않음.
- Evidence gap: Day146 로컬 수정 원본 소스, Day150 로컬 제작 `challenge.c`/`packet_layout.c`/`build.sh` 원격 미확인; 재구성 참고 소스와 원본 혼동 금지. 사용자가 직접 컴파일/실험한 사실과 Git 저장 근거를 구분한다.
- Status: Day150까지의 기존 실습/문답/커밋 결과는 보존, 엄격 정규 완료는 감사 중 **Day145부터 보완 필요**. Day151과 W06로 이동 보류.
- Next: Day145 CS의 ELF 조건 변경 실험 시작. 매일 해당 Day 최신 엑셀 우선 확인하고 누락만 해결한다.

---

### 2026-11-12 — Day145 CS 필수 보완 완료 (1/8)
- 조건 전환: `unsigned char probe[16];`은 .bss, `unsigned char probe[16]={0x41};`은 .data라고 사용자가 예상.
- 사용자 로컬 `readelf -sW/-SW` 실측: `probe` Ndx26 .bss/NOBITS, Ndx25 .data/PROGBITS. 마지막 RW PT_LOAD: elf_bss FileSiz258/MemSiz278 → 차0x20; elf_data FileSiz268/MemSiz270 → 차0x08. 사용자가 elf_bss의 차이가 더 크다고 답했다.
- 독립 반론: "NOBITS이면 실행 중 메모리도 없다"는 주장에 **파일에 저장되지 않을 뿐 메모리에는 존재한다**고 사용자가 답함.
- 증거: [Day145 보완 write-up](../Day101-160/Day145/day145_writeup.md); 사용자 로컬 C 파일 전체 원문/실행 출력은 미제출, readelf 출력은 채팅 제출.
- 판정: 8항목 중 **1개 완료, 7개 남음**. 다음 Day146 메인 무힌트 통합 설명. Day151 보류 지속.

---

### 2026-11-12 — Day146 메인 누락 보완 완료 (2/8)
- 최초 독립 설명: payload16B에 length17B를 복사해 OOB Write, 목적지 `length>sizeof(payload)` 누락, 수정 전 ASan vs 수정 후 16B 허용/17B 거부 및 안전성 증명의 한계를 사용자 설명.
- 원본 경계 누락은 교사 지적으로 보완. `input_size=10,length=8`에서 `input_size-7 < length`로 원본 부족을 판단, `size_t input_size=5`이면 `5-7`이 거대한 unsigned로 underflow된다는 점도 사용자 정확히 답함.
- 마지막 표현 교정: `input_size-7` 계산 후 양수 검사하는 대신, **먼저 `input_size<7`이면 거부하고 그다음 차이를 계산**. `input_size=7,length=0`은 용량 관점에서 허용 가능; 17B 수정 후 거부는 성공처리가 아니라 exit1.
- [Day146 보완 write-up](../Day101-160/Day146/day146_writeup.md) 커밋. 최초 전부 무힌트 정답은 아님. 오늘 ASan 새 실험이 아니라 기존 관찰을 재구술한 복습.
- 다음: Day147 CS 새 변형 문제부터 진행. 남은 6항목, Day151 시작 보류.

---

### 2026-11-12 — Day147 CS 보완 완료 (3/8)
- 사용자 독립 분류: A `input_size=8,len=6,header=4` OOB Read, B `input_size=24,len=-2`에서 음수→size_t의 거대한 unsigned 변환에 따른 비정상 복사 요청.
- 사용자 제안 조건: `if (input_size - 4 < len || len < 0) return -1;`. 기본 `input_size < 4` 검사 후라 underflow는 방지되지만 첫 비교의 혼합 타입 변환이 일어나므로 `if (len < 0 || (size_t)len > input_size-4) return -1;` 순서로 교정.
- [Day147 write-up](../Day101-160/Day147/day147_writeup.md)와 [감사표](archive/day142-150_gap_audit_2026-11-12.md)에 후속 검증 내용 기록. 새 실행 증거가 아니라 사용자의 독립 손 추적; 교사 비교식 타입 교정은 구분.
- 다음: Day147 Day085 tcache 복습의 다른 조건 반례. 남은 5항목.

---

### 2026-11-12 — Day147 Pwn 복습 보완 완료 (4/8)
- [Day085 write_up.txt](../Day040-100/Day085/write_up.txt) 과거 tcache poisoning 자료와 대조. 조건 변경: count3, C→B→A에서 첫 malloc C/count2를 사용자가 맞힘. 남은 head B의 next를 TARGET으로 바꾸면 두 번 더 malloc 시 처음 C/TARGET 오답을 내었다가, 교사의 head 재확인 힌트 후 B/TARGET으로 교정.
- 이 문답은 Safe-Linking/정렬 검증 등의 선결 조건을 충족한다고 가정한 **개념 모델**. 실제 glibc 추가 실험이나 무힌트 최초 성공은 아니다.
- [Day147 보완 Write-up](../Day101-160/Day147/day147_writeup.md)과 [감사표](archive/day142-150_gap_audit_2026-11-12.md)에 실수·교사 도움·정정 답안 보존.
- Day145 CS·146 메인·147 CS/복습 4항목 완료, **4항목 남음**. Day148은 기존 근거상 추가 미충족 없음. 다음 Day149 CS 실제 실행 관찰. Day151 시작 보류.

---

### 2026-11-12 — Day149 CS 실행 보완 완료 (5/8)
- 소스: `input[20]`, `payload[8]`, 헤더4B, `input_size>20`→-5, `input_size<4`→-1, `len<0`→-2, `len > input_size-4`→-3, `len>8`→-4, 그 외 memcpy/0.
- 사용자 로컬 GCC 컴파일·실행 결과 A(12,8)→0, B(12,9)→-3, C(20,9)→-4, D(20,-1)→-2. 사용자가 "예상대로 나왔다"고 보고. **사전에 각 예상값을 개별 제출한 기록은 없음**, 실제 출력과 가설 일치는 사용자 보고.
- A 양쪽 길이 경계값 허용, B 원본 부족, C 목적지 부족, D signed 음수 거부. Day149의 원래 CS 실행 관찰 누락은 해결.
- 증거: [Day149 보완 write-up](../Day101-160/Day149/day149_writeup.md), [교사 제시 코드 참고본](../Day101-160/Day149/bounds_cs_reference.c). 사용자 로컬 `bounds_cs.c` 원본은 아직 Git에 올라온 상태로 확인되지 않음.
- 보완 항목 5/8 해결, **남은 Day150 메인/CS/보안 복습 3개**. Day151 전진 보류 지속.

---

### 2026-11-12 — Day150 메인 누락 보완 완료 (6/8)
- 이전 로컬 `record[64]`의 시작은 `rbp-0x50`, saved RIP 시작은 `rbp+0x8`; 사용자가 정확히 **0x58=88B**라고 계산했다. 실제 saved RIP에 첫 byte를 쓰려면 연속입력 최소 89B가 필요하다는 점은 정적 거리 계산이며 실측은 아님.
- 사용자는 입력 바이트/길이 제어, 임의 목적지 지정 불가, 원본 Canary/PIE/libc Base 및 주소 누출 가능성, 적절한 목표주소와 보호기법 우회 필요성을 구분했다. 전체 Canary를 정확히 알지 못하므로 지금 단계의 결과는 exploit 성공이 아니라고 답함.
- [Day150 보완 write-up](../Day101-160/Day150/day150_writeup.md)에 직접 제어/직접 제어 불가/성공 미검증 전제, 추가 검사할 지점을 기록했다. 교사의 개념 보완과 사용자의 독립 오프셋 답을 구분.
- 남은 2/8: Day150 CS 정수 변환·배열 조건 변경의 실제 실행, Day150 과거 Pwn 풀이의 힌트 의존성 복습. Day151 시작 보류.

---

### 2026-11-12 — Day150 CS 정수형 축소 실험 보완 완료 (7/8)
- 기존 Day150 구조체 정렬 공부는 성과로 인정하되 원래 필수 과제인 정수 변환·배열 조건 변경 실행은 별도 보완함.
- 사용자 예상: `(uint8_t)256==0`이므로 축소 후 `n`으로 검사하는 wrong_check에서 범위 외 `len=256`을 잘못 허용할 수 있다.
- 사용자 로컬 실행: `A wrong=0/right=0`, `B wrong=0/right=-3`, `C wrong=-4/right=-3` 세 결과가 예측과 일치했다고 보고. A 경계 허용, B 축소로 검사 우회, C 둘 다 거부하되 검사 순서 차이.
- 코드에는 실제 메모리 복사가 없으므로 이번 결과는 **길이 검사 판정 오류**를 증명하며 실행 시 OOB/ASan 결과가 아니다.
- [Day150 CS 보완 write-up](../Day101-160/Day150/day150_writeup.md) 및 [참고 코드](../Day101-160/Day150/narrowing_lab_reference.c), [감사표](archive/day142-150_gap_audit_2026-11-12.md) 반영. 사용자 로컬 원본 narrow_lab 파일 미첨부, 교사 복원 참고 코드 명시.
- 남은 1항목: Day150 이전 Pwn 풀이 힌트 의존성 복습(계획 대조 후 Day151). 기존 Day082/084 자료 중 Day082 Fake Stack Pivot을 회상·새 반례로 검토 예정.

---

### 2026-11-12 — Day150 과거 Pwn 풀이 복습 보완 완료 (8/8)
- [Day082 원본 Write-up](../Day040-100/Day082/write_up.txt)와 대조: 처음 heap 청크 시작을 Fake Stack으로 사용해 실패, ret 제거도 실패, 이후 region+0x4000 내부 이동으로 낮은 주소 쪽 스택 사용 여유를 확보해 성공.
- 사용자는 1번 원인 회상 처음에는 실패했다고 인정하고, 3번에서 스스로 하향 성장과 객체 바깥 메모리 접근 위험을 재구성. 새 반례 region=0x10000, rsp=0x10010에서 sub rsp,0x80 → rsp=0xFF90 (region 시작보다 0x70 아래)로 변경된다고 판단.
- 교사 정밀 교정: sub 명령 자체는 메모리 쓰기가 아니라 레지스터 조정; **이후** 스택 접근이 할당 객체 바깥에 닿을 수 있고 즉시 crash 여부는 매핑 상황에 따라 다름.
- [Day150 write-up](../Day101-160/Day150/day150_writeup.md), [8/8 감사표](archive/day142-150_gap_audit_2026-11-12.md)에 오류·교정·독립 반례를 반영. Day082 새 바이너리 실행은 없음.
- **2026-11-12 추가 보완 감사 8/8 완료.** Day150까지 실제 근거 확인. 이어 최신 엑셀의 Day151 / W05 5/5 시작: 무힌트 처음부터 재분석·재현·root cause write-up; 정수 변환·배열 CS 3문항/오답 무힌트 재시험; 이전 Pwn 풀이 Git 대조; 실제 근거 문서와 커밋. **Day151은 아직 미완료.**

---

### 2026-11-12 — Day151 신규 바이너리 UAF 독립 발견·ASan 재현 (메인 진행 중)
- 교사가 신규 학습용 `snapshot_queue.c`를 제공, 사용자 소스 직접 검토. 처음 create 내부 `free(active)`를 오해했으나, 1→2→3 흐름에서 active와 last_preview alias 후 close에서 active만 NULL, last_preview는 해제 객체 참조함을 사용자가 파악.
- 사용자 ASan 실행 보고: `heap-use-after-free`, `READ of size 4`, `show_latest:60`, `close_snapshot:50`에서 free, `create_snapshot:24`에서 alloc, 116B 객체 `0x50c000000040` 오프셋0에서 접근, ABORTING. 원본 출력과 주소/줄수는 사용자의 전사에 기반함.
- [Day151 메인 Write-up 초안](../Day101-160/Day151/day151_writeup.md) 커밋. 스스로 만든 취약점 가설과 ASan 실측은 증거, **수정·재실행·root cause 최종 요약** 및 CS/복습은 아직 남았으므로 Day151 완료 아님.

---

### 2026-11-12 — Day151 메인 UAF 수정·ASan 재검증 완료 (Day 전체 진행 중)
- 신규 Snapshot Queue 취약점: 사용자 발견 `active`/`last_preview` alias, 메뉴 1→2→3에서 Dangling Pointer로 `show_latest` UAF READ4, 원래 ASan `heap-use-after-free` 로그 제출(alloc create:24, free close:50, read show:60).
- 사용자 최초 수정 `free(last_preview)` 추가는 alias 때문에 double-free 위험. 교사 지적 후 사용자 스스로 `last_preview = NULL`만 추가하는 수정 도출.
- **수정 후 로컬 ASan 재실행(사용자):** 1(New: title asdf / detail asdfasdf)→2(Close)→3(Recent), `no recent snapshot` 출력, 이전 UAF 보고 없음. 이 특정 경로의 회귀 확인 완료, 전체 상태·모든 입력의 안전성 증명 아님.
- [Day151 write-up](../Day101-160/Day151/day151_writeup.md), [교사 재구성된 수정 참고 소스](../Day101-160/Day151/snapshot_queue_fixed_reference.c)를 Git에 기록. 취약 원본 소스는 그대로 보존. 사용자 실제 로컬 수정 파일의 커밋 여부 미확인.
- Day151 **메인 완료**. **남은 CS 3문항 구술/오답 재검증, 과거 Pwn 복습 및 Git 기록**. Day 전체 미완료.

---

### 2026-11-12 — Day151 CS 3문항 구술 진행 / 오답 보완 중
- 초기 답: 함수 인자 `char buf[32]`의 `sizeof`를 32로 잘못 답함. `int index=-1 < size_t count=8`은 unsigned 변환으로 NO, 배열 크기16에서 `buf[16]`은 OOB Write라고 정확하게 설명.
- 변경 반례 `int data[100]` 함수 매개변수와 `int numbers[100]` 실제 배열 비교: 최초 `4,100` 오답, 교사로부터 pointer-vs-array 구분/8B pointer/4B int 설명 후 `8,400` 정답 정정.
- [Day151 write-up](../Day101-160/Day151/day151_writeup.md)에 정확한 첫 시도와 교정 경위 명시. **엄격한 '오답 무힌트 재시험' 합격 여부는 아직 확인 안 됨**, 새 짧은 조건 하나로 차후 확인. 같은 문제 그대로 반복하지 않는다.
- 이어 Day084 과거 Pwn Git 리뷰 진행, Day151 전체 완료 보류.

---

### 2026-11-12 — Day151 이전 Pwn 복습 Day084 완료 (최종 CS 한 문제 남음)
- [Day084 원본 write_up](../Day040-100/Day084/write_up.txt)의 과거 libc 기준값 계산 실패를 대조. 교사가 새 수치 puts_leak=0x7ffff7e80980, puts_offset=0x80980, system_offset=0x4c490을 제시.
- 사용자 독립 계산: `libc_base=0x7ffff7e00000`, `system=0x7ffff7e4c490`. 잘못된 `puts_leak - system_offset` 후 system_offset을 더하면 실질적으로 **puts 주소**라고 올바르게 답변.
- [Day151 write-up](../Day101-160/Day151/day151_writeup.md)에 새 수치·원인·Git 근거/도움과 로컬 재실행하지 않은 한계 기록.
- Pwn 복습 충족. Day151 메인 완료, CS 3문항 구술 기록됐으나 최초 오답에 대한 최종 **무힌트 새 조건** 재검증이 하나 남아 Day 전체 완료는 보류.

---

### 2026-11-12 — Day151 CS 최종 무힌트 변경 조건 통과 / Day151 완료
- 마지막 CS 검증: `void inspect(int (*p)[5])`에서 `sizeof(p)`, `sizeof(*p)`, `sizeof((*p)[0])` 사용자 독립 답 **8, 20, 4** 모두 정확. 배열 포인터 8B, 5개 int 배열 20B, int 원소 4B의 구분 결과. 사용자는 숫자만 제출했으며 명시적 자료형 문장으로는 답하지 않았음.
- 원래 최초 3문항 평가 2/3 정답, 첫 오답 `char buf[32]` 함수 매개변수를 배열이라고 착각, 첫 변경조건 `int data[100]`도 4/100 오답. 교사 설명 후 8/400으로 교정했고 **마지막 새 조건은 무힌트로 8/20/4 정답**. 실수·힌트 이력 모두 보존.
- Day151 메인 UAF 독립 원인 도출/ASan 재현/수정 전후 비교와 Pwn 복습 Day084 Git 대조도 완료. [Day151 최종 Write-up](../Day101-160/Day151/day151_writeup.md) 및 소스 참고본들 Git 반영, **Day151 / W05 5/5 완료**.
- 다음: 계획표 Day152 / W06 1/5. 실제 계획표의 세부 요구를 기준으로 메인 스택/호출 규약 분석, CS 독립 반례, Day040~050 ROP/스택 리뷰, Git 증빙으로 진행. Day152는 미완료.

---

### 2026-11-13 — Day152 / W06 1/5 시작, 교육용 코드 Git 추가 (미완료)
- [현재 Excel](hanyang-research-plan-2027.xlsx)의 Day152 필수: 스택 프레임·복귀주소·인자 레지스터의 교육용 바이너리 실측 / CS 스택·호출 규약 무힌트 설명과 반례 / Day040~050 스택·ROP 과거 풀이 회상·Git 대조·반례 / 근거와 Write-up, Git 기록.
- [교사 제공 C 실습 코드](../Day101-160/Day152/call_frame_probe.c)를 Git에 추가함: `inspect(int a,b,c,d,e,f)` 비인라인 호출, 지역 배열 관찰. **사용자 GDB 실측 전**, Day 시작만 기록하고 완료 처리하지 않음.
- 첫 단계: GDB `break *inspect`로 함수 진입 직전 스택/레지스터를 관찰하고 실제 값을 설명한다.

---

### 2026-11-13 — Day152 인자 레지스터·반환 주소 GDB 첫 실측 (진행 중)
- 사용자 GDB/Pwndbg `break *inspect`, `info registers rdi rsi rdx rcx r8 r9 rsp rbp`, `x/4gx $rsp`: 정수 인자 11/22/33/44/55/66 모두 지정 레지스터에 일치. RSP=0x7fffffffdf78, RBP=0x7fffffffdf90, [RSP]=0x555555555259로 반환주소 후보 표시.
- 호출 전후 RSP 방향을 처음에는 +8로 혼동했으나 교사 설명 후 메모리 관찰 진행. 현재 RBP-RSP=24B는 함수 프롤로그 이전이므로 현재 함수의 frame size로 해석하면 안 됨. 대상 복귀주소가 실제 caller 다음 명령인지 추가 디스어셈블 확인 필요.
- [Day152 실측 초안](../Day101-160/Day152/day152_writeup.md) 커밋. 다음: `x/i *(void **)$rsp`, `disassemble inspect` 실제 결과 검증. **Day152 메인·CS·복습·Git 전체 완료 아님**.

---

### 2026-11-13 — Day152 함수 프롤로그 중간 상태 확인
- 사용자 GDB 제출: `RSP=RBP=0x7fffffffdf70`; `x/2gx $rbp` 내용 `[rbp]=0x7fffffffdf90`(호출자 RBP), `[rbp+8]=0x555555555259`(반환주소). `sub rsp,0x40` 실행 전 상태라고 사용자 독립 판단.
- [Day152 write-up](../Day101-160/Day152/day152_writeup.md)에 기록. 다음엔 sub 실행 후 `rsp` 변화만 확인한 뒤 CS/복습 과제. Day152 미완료.

---

### 2026-11-13 — Day152 메인 프롤로그 실측 완료 (CS·복습 남음)
- `sub rsp,0x40` 명령 `ni` 실행 후 레지스터가 예상 RSP=0x7fffffffdf30, RBP=0x7fffffffdf70과 일치한다는 사용자 구두 확인. 실제 레지스터 별도 출력은 제출하지 않아 예상/확인을 구분.
- 스택 프레임·saved RBP·return slot·인자 레지스터의 기존 사용자 GDB 실측과 합쳐 Day152 메인 관찰 완료. [Day152 write-up](../Day101-160/Day152/day152_writeup.md)에 기록.
- 이어 CS 호출 규약 무힌트 개념·반례, Day040~050 스택/ROP 복습 및 Git 기록. Day152 전체 미완료.

---

### 2026-11-13 — Day152 CS 변경 조건 재시험 통과
- 최초 7번째 정수 인자를 R10, RBP 기준 +0x3c로 잘못 답함. 교사 설명 후 `[rbp+0x10]`로 교정.
- 새 8개 정수 인자와 `sub rsp,0x60` 조건에서 7번째 `[rbp+0x10]`, 8번째 `[rbp+0x18]`를 **힌트 없이 정답**. [Day152 write-up](../Day101-160/Day152/day152_writeup.md)에 최초 오답, 도움, 독립 재시험 구분 기록.
- **Day152 메인/CS 완료**, 남은 Day040~050 스택/ROP Git 회상→대조→반례와 최종 Write-up. Day152 전체 미완료.

---

### 2026-11-13 — Day152 Pwn 복습 무힌트 재검증 / 전체 완료
- 최종 조건 변경: `ret` 없는 `win` 진입에서 A `RSP%16=0`, B `RSP%16=8`에 대해 사용자가 **"a는 추가 b는 유지"**라고 독립 판단. `ret`은 RSP를 8B 높여 0↔8 전환. 사용자는 이번 답에서 원인 서술은 생략했으나 앞선 문제에서 원리를 정확히 답변했음.
- [Day043](../Day040-100/Day043/write_up.txt)의 `ret` 추가 성공과 [Day050](../Day040-100/Day050/write_up.txt)의 `ret` 제거 성공이 상반됨을 교사가 Git 원문과 대조. 로컬 과거 실험을 오늘 다시 실행한 것은 아님.
- Day152 [최종 Write-up](../Day101-160/Day152/day152_writeup.md) 및 코드 [call_frame_probe.c](../Day101-160/Day152/call_frame_probe.c)에 실측·교정·반례·한계 기록. 메인/CS/복습/Write-up 4영역 **전체 완료 판정**, 마지막 완료 Day152. 다음 Day153/W06 2/5 미시작.

---

### 2026-11-16 — FINAL Day153 W06 1/4 블라인드 ELF 실습 시작
- 단일 FINAL.xlsx 01_일일124 Day153 과제 및 08_운영규칙/13_장기기억 확인. 마지막 실제 완료 Day152, 신규 Day153 미완료.
- 교사가 새 교육용 ELF를 빌드 후 strip하여 [압축 인코딩 저장](../Day101-160/Day153/target_elf.gz.b64)하고 [설정·복원·SHA-256 README](../Day101-160/Day153/README.md) 작성. **교사 생성 바이너리**이며 사용자 원본 코드라고 주장하지 않는다.
- 첫 요청: 사용자 자신의 로컬 환경에서 git pull, 바이너리 복원/해시 확인, checksec/strings/readelf/objdump 무힌트 분석→입력 도달 경로·검사·복사 후보 주소/증거.
- 교사 로컬 사전 검증(사용자 실습으로 계산하지 않음): 정상 입력 실행과 길이 경계 사례, overflow 입력에 의한 비계측 바이너리 비정상 종료 및 ASan의 write overflow 탐지 확인. **이 재현 입력·소스·ASan 해설은 블라인드 첫 분석 전 공개하지 않음**.
- 남은 필수: 사용자 GDB·ASan 오류 위치 비교, 근거 2종/경계 반례/환경과 빌드 입력 로그, SysV ABI 7~9번째 인자 추적, Day040~050 과거 사례 대조/무힌트 전이, 원본·리플레이 스크립트·Write-up·Git 증거. **Day153 미완료**.

---

### 2026-11-16 — Day153 Ghidra 프로그램 전체 흐름 독립 재구성
- 사용자가 Ghidra 디컴파일과 기존 어셈블리를 직접 대조해 입력→최소 8B→`PXN1` 헤더→16비트 a/b 파싱→`a<=112 && a<=read_count-8`→로컬 48B memset→`memcpy(local,input+8,a)`→최대 48B 누적합→`printf("accepted: mode=%u sum=%u")` 흐름을 독립 설명.
- 기존에는 확인되지 않았던 **원본 입력 길이 검사** `a<=read_count-8`도 발견했으며, 소스 버퍼를 넘어 읽을 수 있다는 초기 미확정 가능성을 해당 유효 경로에 한해 좁힘.
- `read(...,0xc0)`는 호출 요청 길이 192B일 뿐 메인 버퍼 선언 크기의 증거 아님. `memset(...,0x30)`은 48B 초기화할 뿐 실제 목적지 버퍼가 48B라고 확정 못 함. 사용자가 Ghidra에서는 약 60B 로컬로 보인다고 보고. 메인의 `rbp-0x58` 호칭은 앞선 `rbp-0xd0` 관찰과 상충하므로 함수별 프레임 재확인 필요.
- 실제 GDB 이전 실측: `RDI=0x7fffffffde60`, `RSI=0x7fffffffdec8`, `RDX=0x20`, 이후 `0x41` 32B 목적지 기록 사용자 구두 확인. 이번 Ghidra 분석은 별도 정적 분석이며 실제 ASan 경계 실측을 대신하지 않음.
- [Day153 README](../Day101-160/Day153/README.md)에 누적 기록; 메인 정적 흐름 복원은 완료, 버퍼 경계·GDB/ASan 비교·CS/복습/Git 최종 조건 미완료. **마지막 전체 완료 Day152**.

---

### 2026-11-16 — Day153 최종 완료 판정
- 사용자 WSL에서 `asan_repro`의 `probe80.bin` 실행 진단 직접 제출: `ERROR: AddressSanitizer: stack-buffer-overflow`, `WRITE of size 80`. 모델의 48B 배열에서 80B 쓰기를 진단한다는 비교 실습의 **실측 증거 충족**.
- Day153의 메인 정적 흐름/스택 쓰기 오염 GDB, 시스템 호출규약 7~9 정수 인자 objdump, Day043/050 복습 교정·변경조건 확인, 상세 write-up을 GitHub에서 확인해 **Day153 완료**. 사용자 로컬 실측과 교사 제공 모델은 구분.
- 초기 스택 정렬 오답, 메인/helper 스택 오프셋의 별도 확인 필요, 원본 배열 선언 크기 미확정, ASan 전체 트레이스 미제출은 한계로 기록하되 이번 차시 수행 자체를 취소하지 않음.
- Commit evidence: [Day153 write-up](../Day101-160/Day153/day153_writeup.md), [Day153 README](../Day101-160/Day153/README.md), [ASan 비교 모델](../Day101-160/Day153/asan_repro.c).
- **Next: FINAL Day154 / W06 2/4**.

---

### 2026-11-17 — Day154 시작: Canary × NX 4조건 통제 실험
- FINAL 엑셀 `01_일일124` Day154 과제를 확인: 4조건 통제 비교, 쓰기 오염/실제 코드 실행 구분, 스택 카나리 검사 시점과 NX 실행 금지 역할, Day040~050 복습, 원본 증빙·반례·Git.
- 교사 작성 **독립 교육용** C 타깃 `Day101-160/Day154/condition_matrix.c`, 동일 조건 2x2 컴파일 스크립트 `build_matrix.sh`, 절차 `README.md`를 GitHub에 추가. 3가지 국소 분기 data/overflow/execute를 이용해 보호기법 효과를 분리 가능하게 준비. 교사 컨테이너에서 빌드 가능성과 변형별 동작 검증을 완료했으나 **사용자 자신의 실험/예상/근거를 대체하지 않음**.
- **현재 사용자 측 진행:** 아직 Day154 소스 확인/실험 결과 제출 전. Stage A 사전 예상 질문부터 시작 예정.
- 마지막 완료 Day153, Day154 미완료.

---

### 2026-11-17 — Day154 최종 완료 판정
- 실험: 4개 Canary/NX 조합을 사용한 80B overflow 종료 방식 구분, GDB에서 Canary OFF 반환 위치 실패 설명, NX stack `ret` 실행 성공/차단(구두), 둘 다 ON에서 구조체 인접 `marker` 값 변경 `0x1122334441414141` 직접 관찰. 사전 예측과 실제 결과 대조 완료.
- CS: `fs:0x28` Canary 가져오기·저장·복귀 직전 검사·`__stack_chk_fail` 분기 학생 objdump 원문 증거; NX `GNU_STACK RWE/RW` 사용자 readelf 결과 요약.
- 복습: [Day043](../Day040-100/Day043/write_up.txt), [Day050](../Day040-100/Day050/write_up.txt) 원본 참조. `pop rdi; ret` 가젯 진입 `RSP%16=8`에서 두 명령 각각 +8B로 목표 `win` 진입 정렬 `8` 달성, 별도 `ret` 불필요라는 사용자 무힌트 정답.
- 기록: [Day154 write-up](../Day101-160/Day154/day154_writeup.md), [증거 README](../Day101-160/Day154/README.md), [소스](../Day101-160/Day154/condition_matrix.c)·[빌드](../Day101-160/Day154/build_matrix.sh) Git 커밋. 일부 터미널 원문 대신 구두 결과 확인의 증거 한계 유지.
- **판정:** Day154 메인·CS·복습·기록 필수 완료. 마지막 전체 완료 Day154, **다음 Day155 / FINAL W06 3/4**.

---

### 2026-11-18 — Day155 시작: PIE × ASLR 10회 측정
- 최종 엑셀 `01_일일124` Day155 실제 내용 확인: **PIE/ASLR 켜짐/꺼짐의 주소·오프셋 10회 반복 측정, leak 부재시 공격 불확실성 수치·그림, PIE 재배치/ASLR 맵 구분과 오프셋 산술, Day040~050 복습**.
- 교육용 로컬 주소 출력 프로그램/2종 PIE 빌드 스크립트/10회 CSV 수집기를 [Day155](../Day101-160/Day155/README.md) 경로에 작성·Git 커밋. ASLR OFF는 `setarch -R`이 OS에 의해 차단될 수 있으므로 **실패를 명시하고 거짓 측정 금지**; OS 전역 ASLR을 바꾸지 않는다.
- **현재 사용자 실습 결과 미제출, Day155 미완료**. 2026-11-16 완료 Day153의 D+2 복습은 오늘 확인.
- Last completed Day154 / W06 2/4.

---

### 2026-11-18 — Day155 메인·CS·복습 검증 및 write-up (원본 CSV Git 보관 대기)
- 사용자 독립 예상과 4조건×10회(총 40회) 측정 요약이 전부 일치함. ASLR ON PIE OFF에서 main 고정, libc/stack 변동; ASLR ON PIE ON에서 main/libc/stack 변동; ASLR OFF 두 조건 모두 주소 고정. main-helper 상대 오프셋은 항상 고정.
- 독립 PIE 기준 계산: `0x5f4c76b3519c - 0x119c = 0x5f4c76b34000`; helper symbol `0x1189`; 관계 `0x13` 검증.
- 무누출 가정: 절대 base 없으면 helper offset만으로 주소 확정 불가, 10개 관찰로 1/10 성공 확률 단정 불가.
- Day043/050: 후보 A가 target r-xp, B가 libc r--p에 있으므로 `main` 후보는 A라는 학생 독립 답변. 산술 정렬만으로 포인터의 코드 이미지 출처 확정 불가능.
- Day153 D+2: `a=63`, `b=7`, `0x42×63` 조건에서 초기 경계 오답과 mode/sum 망각 → 교수 보정 → 정답, 새 61B 조건 독립 정답 `a=0x3d,b=0x1242`, 검사 후 오염 순서도 독립 설명. 교정 과정 분리 보존.
- [Day155 write-up](../Day101-160/Day155/day155_writeup.md), [README](../Day101-160/Day155/README.md)에 실행 요약과 표·계산·메커니즘·한계를 작성 및 Git 커밋.
- **미완료 게이트**: 사용자 로컬 `measure_aslr-on.csv`/`measure_aslr-off.csv`의 **원본 각 20행을 저장소에 추가한 commit 필요**. 해당 파일이 Git에서 실제 확인되면 완료 선언. 마지막 전체 완료 Day154.

---

### 2026-11-18 — Day155 전체 완료: Git CSV 원본 40회 검증
- 학생 사용자 커밋 `b4e92fb9a8f1fc0df5878ed0b89e22354e9daac4` 확인. `Day101-160/Day155/measure_aslr-on.csv`와 `measure_aslr-off.csv` 각각 20개 데이터 행(PIE OFF 10+PIE ON 10) 확인.
- 원본 40행을 재집계해 사용자 고유 주소 개수 요약과 일치 확인. 모든 행의 `main-helper=0x13` 일치; PIE ON 베이스 `main-0x119c`는 ASLR ON 10종 / OFF 1종.
- [Day155 write-up](../Day101-160/Day155/day155_writeup.md), [README](../Day101-160/Day155/README.md) 완료로 갱신. 메인·CS·Day040~050 변경 복습·Day153 D+2 교정+새 조건 무힌트 재검증·raw logs+Git 근거 모두 충족.
- **Day155 최종 완료 판정. 마지막 완료 Day155. Next Day156 / FINAL W06 4/4.** Day156은 새로운 스택 ELF 블라인드 심사(10분 설명), CS 16B 정렬/프롤로그 5문항, 독립 Git 증거 조건.

---

### 2026-11-19 — Day156 블라인드 주차 종합평가 시작
- FINAL XLSX `01_일일124` Day156 실습, CS, 복습 및 주차 통과 조건 확인.
- 새 로컬 ELF 실습물을 별도 첨부로 제공, 교사 환경에서 빌드/동작 확인. [평가 기준과 해시](../Day101-160/Day156/README.md) Git 기록. 정답과 소스 비공개.
- 학생 실제 분석/측정 미제출, Day156 진행 중. Day154 D+2 및 CS 구술 후 주차 통과 판정.

---

### 2026-11-19 — Day156 학습 수행 및 독립 평가 보류
- 정적·동적 분석 및 근본 원인/수정 설계 수행, 오류 메시지 보고. 실제 원자료 부족과 최초 도움 범위 명시.
- CS 5문항 교정, Day154 D+2 독립 설명, 프레임 포인터 없는 스택 위치 새 조건 재검증 정답. [보고서](../Day101-160/Day156/day156_writeup.md) 및 README 기록.
- **W06 미통과(보류)**: 새 문제의 독립 분석 및 실제 로그가 필요. 동일 Day156 유지, 마지막 전체 완료 Day155.

---

### 2026-11-20 — Day156 독립 재평가 시작
- FINAL Day156 및 W06 게이트, R05/R07/R21과 앞선 평가 보고서를 다시 확인. 학생이 어제 도움받은 문제 대신 새 로컬 ELF를 교사 제작 및 정상/경계 동작 사전 점검. [재평가 자료](../Day101-160/Day156/retest/README.md), 복원 스크립트 및 압축 ELF Git 반영. 첫 답안 전 풀이·소스 비공개.
- 학생 분석/실행 증거는 아직 없음. 기존 Day156 CS·복습 완료와 W06 평가 보류를 구분해 유지.

---

## Historical Log

- Day064~Day078의 상세 기록은 각 Day 폴더와 이전 `progress_log.md` commit history에 보존되어 있다.
- Day080 추가 시험 계획과 이전 포인터 변경 이력도 Git history에서 확인한다.

---

## Update Template

### DayXXX — YYYY-MM-DD
- Plan: WXX / 주간 목표
- Topic:
- Status: 진행 중 / 부분 완료 / 완료 (실제 근거로 판단)
- Main: 실제 수행, 관찰, 가설, 검증 결과와 한계
- CS: 개념·예제와 사용자 설명, 남은 질문
- Review: 2회독 주제, 참고한 이전 Day, 회상 결과, 다시 볼 항목
- Time: 메인 / CS / 2회독 실제 시간. 측정하지 않았으면 미기록.
- Result:
- Files:
- Verified commit: 사용자 commit 확인 후 기입
- Problems:
- Next: 다음 Day / 계획 주차 / 첫 작업


### 2026-11-20 — Day156 독립 재평가 결과
- 새 문제 최초 독립 분석 및 동적 검증 통과. 수정 설계는 교정 후 통과, 코드 제출 및 실행 결과 구두 보고. Day155 D+2 교정 후 통과. 보고서·채팅 증거·제출 코드와 재현 스크립트 Git 기록. 최종 로컬 재현 로그 확인 전 W06 마감 보류. 개념 재시험 없음.

## 2026-11-20 — 최종 증거 확인 및 완료
- 학생이 푸시한 [경계값 원본 실행 로그](../Day101-160/Day156/retest/boundary_results.txt)의 Git blob `1d82c9be2e7597cf4b60438a0f9d89164264456a` 확인. WSL2 x86_64, GCC 11.4.0, glibc 2.35, ELF 및 제출 수정 소스 해시, 빌드 명령, 입력, 출력 및 종료값 기록 확보.
- 23바이트: 양쪽 정상(category=3, exit=0). 24바이트: 기존 ELF category=0, 수정 모델 category=3, 양쪽 exit=0. 25바이트: 양쪽 거부(기존 exit=2, 수정 모델 exit=4). 허용 범위와 경계 데이터 보존을 확인함. 오류 메시지/종료 코드 차이는 남아 있음.
- **Day156 / W06 완료(재평가 통과)**. 최초 시험의 도움 기록과 수정 설계의 교정 기록은 유지. 새 문제 독립 분석 및 동적 증거, 수정 모델 회귀 검증, CS/복습, Git 증거 마감을 근거로 판정. 원본 C 소스 확인 및 실제 원본 ELF 패치는 수행하지 않았으며 10분 발표 시간은 미측정. 다음 Day157 / W07.


### 2026-11-23 — Day157 / FINAL W07 1/5 시작, 동적 링킹 분석·복습 진행 (미완료)
- 사용자 최초 보호기법 분류: Canary/NX/PIE ON, Partial RELRO. `readelf -r`에서 puts/printf JUMP_SLOT과 __libc_start_main GLOB_DAT를 확인하고, objdump의 `_start`에서 GOT 간접 호출 및 main offset 0x134a 복원.
- Pwndbg 사용자 직접 출력: puts GOT `0x555555558008`의 초기 값 `0x555555555046`(puts@plt+6). 첫 호출 뒤 `0x7ffff7c80e10` libc 주소로 변경됐다고 보고. __libc_start_main GOT `0x555555557fc0`의 값 `0x7ffff7c29dc0` 확인.
- Partial RELRO에서 `0x555555558000~0x555555559000 rw-p` 매핑 확인. 지연 바인딩 슬롯과 RELRO 보호 슬롯의 차이 구술 설명. CS Full RELRO/BIND_NOW 선해결 설명 통과(교사 설명 후).
- Day156 D+2 지연복습: 새 label[12]/category 경계 조건 무힌트 4/4 정답. Day043·050 정렬: RSP%16=8 정상 진입, 추가 ret 하나로 0으로 변경(초기값 8인 조건) 정답. 원문 대조 및 독립 조건 전이는 추가 기록 필요.
- [Day157 진행 Write-up](../Day101-160/Day157/day157_writeup.md) 교사 Git 커밋. **원본 전체 실행 로그/환경, printf 2번째 함수 실제 동적 확인, 사용자 Git push 증거는 아직 미제출**; Day157 전체 완료 보류. **Last completed Day156 유지.**


### 2026-11-23 — Day157 printf 두 번째 함수 Lazy Binding 실측 보완
- 학생이 입력 접두사 `"echo "` 검사를 스스로 정적 분석해 `printf` 진입 경로를 확인.
- 최초 `printf` 심볼 브레이크에서는 libc `__printf`에 도착해 이미 해결된 GOT 주소 `0x7ffff7c606f0`를 보았으나, PLT 진입과 libc 진입의 차이를 구분함.
- 이후 학생의 첫 호출 시 `printf@got.plt(0x555555558028)=0x555555555086`, 호출 이후 `0x7ffff7c606f0` 원문 제출. **printf 첫 호출 전후 동적 검증 완료**; `puts`와 비교 확인. [Day157 write-up](../Day101-160/Day157/day157_writeup.md) 갱신.
- **추가 개념 문제 없이 Git 증거 마감만 남음.** 사용자의 로컬 세션 원본/환경/명령 로그와 Git 커밋 확인 전에는 Day157 전체 완료 판정을 내리지 않음. Last completed Day156 유지.


### 2026-11-23 — Day157 W07 1/5 최종 증거 확인 및 완료
- 원격 main에서 사용자 커밋 `627c41b8325e48dea91b70b57159057dbf490abc`와 [원본 세션 로그](../Day101-160/Day157/day157_session.log) Git blob `d474349f01a707252a0aa3f9c97108cde76afcea` 확인.
- 원본 명령 및 출력: `checksec` Partial RELRO/Canary/NX/PIE, `readelf -r`, `gdb starti`, 실행 파일 _start 진입, `break *$rebase(0x1080)` 후 입력 `echo hello`, printf@plt 첫 진입에서 GOT=`0x555555555086`, `tbreak *$rebase(0x12a6)` 후 반환 지점에서 GOT=`0x7ffff7c606f0`. `vmmap`으로 libc 실행 매핑과 GOT 쓰기 가능 매핑 검증. 원본 script 종료코드 0.
- 메인/CS/복습/장기복습/원자료 기록과 사용자 Git 증거 마감 충족. `puts` 세부 출력 일부는 이전 사용자 채팅 원문에 근거하며 이번 raw log의 직접 재현 대상은 `printf`임을 구분.
- **Day157 / FINAL W07 1/5 완료 판정. Last completed Day157. Next Day158 / W07 2/5 (미시작).**


### 2026-11-24 — FINAL Day158 / W07 2/5 시작 (미완료)
- 최종 계획표 `01_일일124` Day158 확인: 서로 다른 leak 형태(포인터/부분주소/문자열)의 신뢰도 비교, PIE/libc base 계산의 반례 3개, CS RIP 상대주소·부호확장·ASLR 오프셋, Day043·050 ROP 실패 복습, 사용자 실제 로그와 Git 증거.
- 교사가 새 허가된 로컬 교육용 stripped PIE ELF를 `Day101-160/Day158/day158_probe.elf.xz.b64`에 생성하고 `unpack.sh`, `README.md`를 Git에 추가. 바이너리 SHA256 `75ba0e98ba5bf01486c6726d4bd297d47af64eda70477c666526dffab6371735`. 소스·출력의 의미·풀이 공개 없이 최초 독립 관찰을 받는다.
- 만기 복습 확인: Day153 D+7 예정 2026-11-23, Day154 D+7 2026-11-24. 기존 완료 과제 단순 반복 없이 새 조건으로 인출 예정.
- **학생 실습 출력/최초 답안 미제출, Day158 미완료. Last completed Day157 유지.**


### 2026-11-24 — Day158 실습물 glibc 호환성 수정 (사용자 분석 전)
- 사용자 WSL에서 최초 `day158_probe.elf` 실행 시 `GLIBC_2.38 not found` 발생. 교사 빌드 환경에서 `__isoc23_strtol@GLIBC_2.38`가 들어간 호환성 실수임을 확인. 사용자 과제로 간주하지 않음.
- 같은 명령 1~5/입력 로직을 유지한 바이너리를 `strtol@GLIBC_2.2.5` 참조로 재빌드. `readelf --version-info` 상 필요한 최고 버전 GLIBC_2.34, 교사 환경 실행 성공. Git의 `day158_probe.elf.xz.b64`, `unpack.sh` 검증 SHA, `README.md` 갱신.
- 수정 ELF SHA256: `009e49ee78b794c9345ca51912823b86ebd97b387c951da2cfac171355ed7146`. 학생은 `git pull --ff-only`, `bash unpack.sh` 재실행 후 기본 출력부터 분석. **Day158 미완료, 마지막 완료 Day157 유지.**


### 2026-11-24 — Day158 메인·CS·복습·D+7 구술 검증 완료 (Git 증거 대기)
- 메인: 주소로 오인하기 쉬운 5개 출력 중 1번 PIE 함수 오프셋 `0x1189`, 4번 libc puts 심볼 `0x80e10` 기반 base `0x7ffff7c00000`, 2번 하위 16비트 단독 leak의 불충분성, 5번 미매핑 고정값 분류. 오프셋 0x100 오류 시 base 비정렬 반례를 스스로 제시. 정적 objdump/pwndbg 및 `readelf` 사용 구두 증거 확인.
- CS: RIP 기준은 다음 명령어 `0x5555555551a7`, `lea` 유효주소 계산 `0x555555555170`, signed disp32 `-0x37` 해석. 초기에 RIP와 LEA의 의미에 교사 힌트 필요.
- Day043/050: `pop rdi;ret`에서 `RSP%16:8→0→8` 정답이지만 ret 추가 필요하다는 **최초 오답** 교정. 다른 조건에서는 추가/제거 모두 가능함을 비교.
- Day153/154 D+7: 구조체 `name[16]`에 20B 'A' 복사로 `marker=0x1122334441414141` 정답, Canary/NX 제한 이해. ASan 최초 설명 중 'writable이므로 미탐지' 오개념 교정; 독립 구조체 멤버 경계와 전체 객체 redzone의 차이를 최종 독립 설명. **D+7 인출 및 교정 후 전이 통과**.
- [Day158 교사 작성 관찰 정리](../Day101-160/Day158/day158_writeup.md) 커밋. **원본 실행 로그와 사용자 commit/push 아직 미확인**; Day158 전체 완료 보류, Last completed Day157 유지.


### 2026-11-24 — Day158 / FINAL W07 2/5 완료 판정 (학생 커밋 검증)
- 학생 원격 커밋 `9bf64d869c7406cb9fbbdeba8be90d0e971200f5`에서 `Day101-160/Day158/day158_evidence.log` Git blob `fe70fb3b6a00d77eac1322654480e2054a2a75fe` 직접 확인. 로그에는 3회 별도 프로세스 실행, readelf ELF LOAD와 libc puts `0x80e10`, checksec Partial RELRO/Canary/NX/PIE 출력 포함.
- 실행 3회에서 1번은 `0x5c5471ae4189` / `0x56b1ed750189` / `0x55942ca06189`로 변하고 하위 `0x1189` 일정; 2번은 매번 `0e10`, 4번은 `0x7edb91080e10` / `0x76645bc80e10` / `0x72a11be80e10`로 변하며 하위 `0e10` 일치; 5번은 `0x7ffff7abcdef` 고정. 원자료가 대화 중 최초 관찰과 일치함.
- GDB vmmap/주소 검사 원문은 사용자가 채팅으로 제시한 부분만 확인됨; Git 로그에 전체 GDB 세션은 없음. 메인 분석·CS·Day043/050 복습·Day153/154 D+7의 최초 답변 및 교정 기록은 연결된 Day158 write-up으로 확인. 정확히 어떤 근거가 Git에 있고 채팅에 있는지 구분하여 기재.
- **Day158 완료. Last completed Day158. Next Day159 / FINAL W07 3/5 (미시작).**


### 2026-11-25 — Day159 / FINAL W07 3/5 시작 (미완료)
- FINAL 계획표 `01_일일124`의 Day159 원문 확인: **정렬·제약 바이트·호출규약을 함께 고려한 허가 CTF ROP 체인 통제 실험**, 실패 시 위치별 원인 분류. CS: SysV ABI callee-saved/stack alignment 실측. Day043·050 과거 실패 비교 및 새 조건 복습.
- 현재 만기 복습: **Day157 D+2 (11-23 완료 기준 11-25)**, **Day155 D+7 (11-18 완료 기준 11-25)**. 동일 개념의 기계적 반복 대신 고장 난 가정 하나를 바꾸는 짧은 새 조건으로 점검 예정.
- 교사 제작 로컬 전용 stripped PIE ELF `Day101-160/Day159/day159_stack.elf.xz.b64` 신규 업로드, `unpack.sh` 및 `record.sh`로 복원/세션 원본 로깅 준비. 바이너리 SHA256 `3512168bf96fd11b8337dc37e22b20257374eabeda5ab95ba612d0578a81452e`. 교사 컨테이너에서 ELF 실행과 제약/ABI 성공·실패 경로 구분 시험했으나 **사용자 측 성공 증거로 간주하지 않음**.
- 바이너리 요구 최고 버전 `GLIBC_2.34` 검증. 당일 세션 시작부터 `script` 로그를 남겨 전날처럼 실습 종료 뒤 증거 제출용 재실행을 요구하지 않음.
- **학생 최초 관찰/가설 미제출; Day159 미완료, Last completed Day158 유지.**


### 2026-11-26 — Day159 보안·지연복습 실시 (원본 증거 제출 전)
- Day043/050 변형 `pop rdi; pop rsi; ret`, 첫 RSP%16=8 조건에서 학생은 정렬용 `ret` 추가 필요를 맞혔으나 24B 소비 및 모듈러 계산은 교사가 제시. 독립 산술 완전 숙달 증거는 아님.
- Day157 D+2: 첫 GOT가 PLT 내부이면 lazy binding, `BIND_NOW` 시 `main` 이전 GOT 해결 설명 학생 통과.
- Day155 D+7: 두 leak에서 `pie_base = 0x555555556000` 일치 계산 학생 통과. 불일치하면 다른 이미지/누출 출처 오류를 의심한다는 답변; 단 '같은 프로세스' 전제하 다른 실행은 이 문제에서 배제.
- 교사 진행 [Day159 write-up](../Day101-160/Day159/day159_writeup.md) 보완. 학생 `exploit.py`·`day159_session.log` Git 원본 확인 전까지 Day159 **진행 중**.


### 2026-11-26 — Day159 / FINAL W07 3/5 완료 판정 (원시 세션 기록 일부 유실 예외)
- 학생이 직접 제출한 실패/성공 실행 원문, 지표, 가젯 주소 및 실패 원인 설명은 [Day159 채팅 증거](../Day101-160/Day159/day159_chat_evidence.md)와 [Day159 write-up](../Day101-160/Day159/day159_writeup.md)에 인용·분리 기록.
- 사용자가 로그 중단을 알리고 교사에게 기록·커밋을 요청. 원본 `day159_session.log` 및 학생의 실제 `exploit.py`는 **원격 Git으로 확인하지 못함**. 교사가 별도 `exploit_reconstructed.py`를 기록 기반 재구성했으나 학생 원본으로 간주하지 않고 교사 측 재현 성공도 주장하지 않음.
- 예외 판정: 학생이 이미 목표 출력을 실제 실행했고 실패 원인과 학습 요소를 직접 설명했으므로, 원시 세션의 누락 부분을 가짜로 채우거나 재실행을 강요하지 않고 **채팅에서 제시된 원본 콘솔 출력**을 증거로 보존하고 당일 학습 완료 승인. 단, 원본 세션 명령의 완전성·실제 최종 페이로드 바이트·스크립트 원본 무결성은 미검증으로 명시.
- 교사 Git 커밋: `bab32211b871fe8d022020949a2938ce922663dc` (재구성 참고 스크립트), `6f79bc6d5d074499a3fc1aaae36ed122e98827df` (학생 채팅 증거), `615641eb378312b97a5af0bc1dfdfee98b025965` (완료 판정 write-up). 학생 로컬 커밋이 있었다고 기재하지 않음.
- **Last completed Day159, next Day160 / FINAL W07 4/5.**


### 2026-11-26 — Day160 / FINAL W07 4/5 시작 (미완료)
- 최종 계획 `01_일일124` Day160 직접 확인: RELRO·PIE·NX 3가지 보호 옵션을 하나씩 바꾸어 가능한/불가능한 경로 분류, 근거 2종 이상 및 반례. CS는 Full/Partial RELRO와 GOT 쓰기 반례, 이전 Day043/050 ROP 정렬 비교. Day158 완료일 11/24 기준 D+2 지연복습 오늘 만기.
- 교사가 [Day160 안내서](../Day101-160/Day160/README.md), [동일 소스 실험](../Day101-160/Day160/lab160.c), [빌드 스크립트](../Day101-160/Day160/build.sh), [기록 스크립트](../Day101-160/Day160/record.sh)를 준비. 비교 4조건: baseline Full+PIE+NX, Partial 변경, no-PIE 변경, execstack 변경. 교사 로컬 유사 환경에서 각각 빌드/동작을 시험했지만 **학생 원본 실습 근거는 아님**.
- 다음: 학생의 실행 전 예측을 먼저 받고 실측 진행. raw transcript가 중간에 끊길 경우 덧붙이는 `script -a -f` 사용. 학생 실행/보고·독립 숙달 확인 전 Day160 완료 처리 금지.


### 2026-11-26 — Day160 / FINAL W07 4/5 최종 완료 (학생 원본 Git 증거 확인)
- 학생 원격 커밋 `31380fde92d53b855ddb06ae55cb67a2b6906139`에서 [원본 기록](../Day101-160/Day160/day160_session.log) blob `64ad52375320ddd10f9adffa89a3a2051ee05346` 직접 읽음. `script` 시작 15:56:01, 종료 16:38:01 KST, COMMAND_EXIT_CODE=0.
- ELF 정적 플래그 Full/Partial NOW 구분, GNU_RELRO, GNU_STACK RW/RWE, GDB puts GOT PLT 스텁→libc puts 주소 갱신, GOT Full SIGSEGV vs Partial exit 0, PIE ON/OFF 반복 주소, NX ON SIGSEGV vs NX OFF exit 0 모두 원시 Git 로그와 대화 제출 내용 일치.
- CS: Full RELRO의 GNU_RELRO 대상과 스택 saved RIP 차이 설명(범위 표현 보정). Day043/050 정렬 변경 조건 무힌트 정답. Day158 D+2 잘못된 주소 출처를 필터링하고 올바른 libc base 계산 무힌트 통과. 이러한 개념 복습은 채팅 증거이며 콘솔 로그의 실측으로 바꾸지 않음.
- [완료 Write-up](../Day101-160/Day160/day160_writeup.md) 교사 커밋 `ac6c1755b3714517e655472113a66b66c4a448f7`. **Day160 완료, Last completed Day160, 다음 Day161 / FINAL W07 5/5.**


### 2026-11-27 — Day161 / FINAL W07 5/5 시작 (블라인드 평가, 미완료)
- 최종 엑셀 `01_일일124` 실제 Day161 행과 `02_주간25` W07 원문 직접 확인. 블라인드 미지 중급 이상 ELF에서 **leak→주소 해석→로컬 통제 기능**, 성공률 재측정, 독립 주소/정렬/보호 판정과 재현 자료·실패 매트릭스가 핵심.
- [Day161 교육용 평가 패키지](../Day161-220/Day161/README.md)와 stripped PIE ELF ASCII 인코딩, SHA256 검증 `unpack.sh`, append 기록 `record.sh`을 교사 준비 및 Git main 커밋. 바이너리의 소스, 정확한 오프셋, 의도된 입력은 사용자에게 제공하지 않음. 교사 로컬에서 빌드·교육용 목표의 여러 시험 실행을 확인했으나 **학생 독립 성공 증거로 간주하지 않음**.
- 원본 유효 SHA256: `c6f57ee36ab304cb393b61c94e781e289fb7f4c91eaefbd6945f127e85034183`; GLIBC 최고 요구 버전 2.34, 실행 환경 Linux amd64. Day161 학습은 학생 초기 분석 이전, 증거 없음. 완료 전까지 Last completed Day160 유지.
- 오늘 지연복습 예정: Day156(완료 11/20) D+7 ABI·스택 경계. 과거 Day043/050의 정렬 원리 또한 새 조건으로 주간 구술; 이미 맞춘 문제를 같은 문항으로 반복하지 않음.

### 2026-11-27 — Day161 / FINAL W07 5/5 최종 완료 (학생 원본·재현 결과 검증)
- 새 stripped PIE ELF의 `session`, PIE leak `trace[0]`, 취약한 `memcpy`와 RIP offset `0x68`, RDI/RSI/RDX 및 entry stack gate를 학생이 Ghidra·GDB로 분석해 직접 pwntools `exploit.py` 구성. 최초 성공 `PROOF_OK`와 종료 0 출력 채팅 제출.
- 학생 20회 반복 성공 보고를 [원본 `day161_trials_raw.txt`](../Day161-220/Day161/day161_trials_raw.txt) Git으로 대조: Trial 1~20 구간에 각각 1회 `PROOF_OK`, PID 20개 상이. 출력을 근거로 성공률 20/20; 16건 종료 0이 로그에 있으며 4건은 종료코드 생략. [CSV](../Day161-220/Day161/day161_trials.csv)는 교사가 원본을 행 단위 전사한 자료임.
- 단일 실패 반례: `RDX=0x68e` 조건 예측→채팅에서 예상 `PROOF_FAIL: register contract` 확인 보고. 최종 스크립트 `RDX=0x68d` 복원, 실패 스크립트 별도 보존. 실패 실행 원본 raw stdout과 종료코드는 미제출.
- CS·D+7: 호출 전 정렬 및 RBX 보존 개념 정답, 7·8번째 정수 인자 스택 위치는 초기 오류 후 교정·새 조건 무힌트 정답. 막힌 pwntools 함수 사용법 등 교사 도움받은 요소를 독립 분석 성과와 구분.
- 원본 증거 제출: 학생 `ad9880bf675b6fa654ca2a6f019a70d873d4f158`, 코드 수정 `11319b225ed8e679b9e5ddcb5d3b36e67ff2bdea`. 초기 terminal session은 조기 종료되었으므로 전 과정을 담은 기록이라고 주장하지 않는다. [최종 Write-up](../Day161-220/Day161/day161_writeup.md) 및 후처리 CSV/출처 표시를 교사가 추가했다.
- **Day161 완료 / FINAL W07 5/5 주간 게이트 통과. Last completed Day161. 다음 Day162 / FINAL W08 1/5.**

### 2026-11-30 — Day162 / FINAL W08 1/5 실습 환경 준비 (학생 첫 실행 전)
- 최종 XLSX `01_일일124` Day162 원문: 'Format String의 읽기/쓰기 구분·인자 위치·ABI 제약을 허가된 문제에서 추론; 재현 가능한 원인 분석'. CS `printf variadic ABI와 메모리 안전성`. Day040~050 및 Day147~152 Git 이전 기록 회상. W08 결과물 두 바이너리 독립 분석·재현.
- 교사가 소스 미공개 x86-64 stripped PIE ELF `Day161-220/Day162/day162_variadic.elf.xz.b64`와 SHA-256 검증 `unpack.sh`, append 기록 `record.sh`, 무해설 `README.md`를 준비하고 GitHub main에 커밋. 바이너리 SHA-256 `9b4165500081485bdb78039d4b0cbdb183bfcff8e80210079d7567f7d1403bb1`. 교사의 자체 로컬 컴파일/테스트는 **학생 실습 증거가 아님**.
- W07 Day161 11/27 완료의 D+2는 11/29 만기였으나 시행 전이므로 11/30에 지연 시행 예정. 학생의 Day162 분석·CS·복습·Git 증거가 올라오기 전까지 **Last completed Day161 유지**, Day162 진행 시작으로만 기록.


### 2026-12-01 — Day162 / FINAL W08 1/5 메인·CS·복습 평가, Git 원본 제출 대기
- 학생이 stripped PIE 교육용 `day162_variadic.elf`의 Ghidra `printf(param_1, ...)` 및 가변 인자 레지스터·스택 배치를 분석. `%10$p`와 `%12$p`로 입력 버퍼에 남은 QWORD를 참조하는 동작을 로컬에서 관찰. 이 동작은 표준 C에서는 미정의 동작이며 관찰된 해당 바이너리·ABI에 한정.
- 학생이 구성한 observe→commit 두 단계: `%3$37573c%4$hn|%1$p`로 하위 2바이트 기록 및 PIE 주소 누출, 동일 프로세스에서 포맷 문자열 뒤 버퍼+0x10에 `p64(PIE+0x4016)` 배치 후 `%12$hn`으로 나머지 2바이트 기록. **학생 제출 콘솔 원문**에서 pid 296 `PROOF_OK: variadic gate and boundary verified`, exit code 0 확인. 교사 힌트(인자 슬롯 계산·출력 폭·패딩·pwntools 수정)가 있었으므로 완전 무힌트 독립 구현으로 과장하지 않음.
- 학생이 `%12$hn`만 `%12$hhn`으로 바꾼 실험을 먼저 실패로 예측했고, pid 308 `PROOF_FAIL: state not committed`, exit code 2를 채팅 원문으로 제출. 해당 실행의 메모리 바이트별 GDB raw dump는 미확보.
- CS: 사용자 입력 자체가 format인 `printf(buf,...)`와 정적 format `printf("%s",buf)`의 차이, 실제 `%n` 쓰기 대상 학습. `printf("%s%n",buf,&value)`에서 최종 4의 세부 계산은 교사가 보정. 완전 무힌트 답안으로 표기하지 않음.
- 복습: Day043/050 변형 ROP 정렬 답 `RSP%16=8` 정답(산술 설명은 학생 미제출); Day147~152 길이 검사의 OOB read 및 음수의 `size_t` 변환 위험 정답. **Day161 D+2 지연복습**(11/29 만기, 12/01 시행)에서 PIE base `0x555555557000` 및 서로 다른 프로세스 간 ASLR 값 재사용 불가를 설명해 통과.
- 교사 작성 [Day162 분석 보고서](../Day161-220/Day162/day162_writeup.md) Git 커밋 `efb29519bff06ace97ba9f381eb7c7b854f44127`. **학생의 원본 최종 스크립트·day162_session.log·학생 Git 커밋은 확인되지 않았고, 실제 학습 시간은 미측정**. 계획표 엄격 조건에 따라 Day162 **Git 증거 마감 대기 / 전체 완료 보류**. Last completed Day161 유지.


### 2026-12-01 — Day162 / FINAL W08 1/5 최종 완료 (학생 Git 원본 코드 확인, 원시 터미널 로그 예외)
- 학생 원격 커밋 `93b7c526669166e47c240ddafae25b22acbcdbb7`에서 실제 성공 pwntools `Day161-220/Day162/payload.py` (blob `d5d0dd94d06ebb3740cbe116a412625622471b9b`) 확인. 첫 입력은 `%3$37573c%4$hn|%1$p`, 둘째는 `%3$55099c%12$hn`과 버퍼+16 오프셋에 `p64(PIE+0x4016)`를 배치한다. 입력 순서와 PIE 계산이 채팅 성공 구동 내용과 일치한다. 학생 원격 커밋 `b1fef7ab5dc3d7961a88c0f27b8ec0f48cc9ad11`에서 별도 `test.py` (blob `ed09d6441a11797c46122e7aad4117a416d29738`) 확인; 이것은 `%12$p` 인자 슬롯 probe로 성공 페이로드와 구분.
- 사용자 채팅 **원문** 성공: pid 296 `PROOF_OK: variadic gate and boundary verified`, exit 0. **반례**: `%12$hn`→`%12$hhn` 단일 크기 변경 시 pid 308 `PROOF_FAIL: state not committed`, exit 2. GDB 전후 덤프 전문 미확보. CS 가변인자/서식 문자열 분리 학습(교사 교정 포함), Day043/050 정렬 및 Day147~152 입력 검사 복습, 지연된 Day161 D+2 PIE/ASLR 인출 완료.
- 증거 한계: `day162_session.log`는 원격에 없고 사용 시간도 미측정. 허위 transcript를 만들거나 원격에서 바이너리를 실행했다고 주장하지 않는다. 대신 **채팅에 제출된 성공·실패 당시 원본 콘솔 출력 + 학생 Git 원본 코드 + 교사 기록**을 명시적 대체 증거로 인정. 교사 최종 [Day162 write-up](../Day161-220/Day162/day162_writeup.md) 및 README에 예외와 도움받은 부분을 표시했다.
- **Day162 완료(채팅 원시 실행 결과 인정 및 세션 로그 미확보 예외). Last completed Day162. 다음 Day163 / FINAL W08 2/5 (미시작).**


### 2026-12-02 — FINAL Day163 / W08 2/5 시작 (학생 최초 예측 전)
- 단일 최종 XLSX `01_일일124` Day163 행 직접 확인. 핵심: **off-by-one / NUL 종료문자 / 정수형 변환의 스택 경계 영향 3종 비교**, ASan 및 어셈블리 증거; CS: C 정수 승격·포인터 산술·NUL 종결; Day040~050 및 Day147~152 원본 기록 대조/새 반례. 주간 W08 산출물은 서로 다른 바이너리 2개 독립 분석·재현.
- 교사가 [Day163 실습 README](../Day161-220/Day163/README.md) 및 `day163_stack_edges.c`, `build.sh`, `record.sh`를 Git main에 배포. 이 자료는 **소스 공개 원인 비교 실험**이며 W08 두 번째 미지 ELF 독립 평가를 대체하지 않음.
- 배포 커밋: C 소스 `82231c834531`; 빌드 `f369cf6bac6f`; 로그 기록 `f8bad8994d70`; README `79c00432c42d`. 교사 컨테이너에서 동일 C 소스의 gcc -O0 ASan/native 빌드 가능 및 개별 경계 실행을 선검증했으나, **학생 관찰/실험으로 간주하지 않음**.
- 학생 사전 예측/실측, CS·복습 및 원본 Git 증거는 아직 없음. **Day163 진행 준비, 미완료. Last completed Day162 유지.**


### 2026-12-02 — Day163 / FINAL W08 2/5 완료 (교사 작성 채팅 증거 보고서 · 세션 로그 부재 예외)
- 학생은 `day163_stack_edges.c`의 3가지 경계 오류를 사전 분석하고 ASan에서 확인. **index** 15B 정상, 16B 조건 통과 후 1B OOB write (`WRITE of size 1` 학생 제출 ASan 원문, PID 168), 17B 프로그램 조건 검사 거부. Native 16B 정상 종료 학생 보고(종료코드 수치 미제출). `mov BYTE PTR [rax],0`의 1B 쓰기 명령도 학생이 objdump에서 찾아 제출(전후 주소 계산 전문 미확보).
- **term** `strncpy(dst,src,16)`이 16B 이상에서 NUL을 남기지 않음 → `strlen(dst)`의 OOB read 가능성을 학생이 먼저 예측. ASan 15B 정상, 16/17B 오류 학생 요약 보고. 정확한 `READ of size` 원문은 없음.
- **narrow** 256B 길이 → `uint8_t checked=0`으로 검사 통과하나 실제 `memcpy`는 256B 쓰기 요청. ASan `WRITE of size 256` 학생 원문(PID 190) 확인; 배열 크기 16B, 요청 초과분 240B. 학생은 원본 길이 검사 또는 형변환 전에 `UINT8_MAX` 검증을 제안.
- CS/Day147~152 연계: `272→(uint8_t)16` 무힌트 정답. one-past-end 포인터는 최초 `buf+16`을 마지막 원소로 오인하고 역참조 허용 여부 오답; 교사 설명 후 `buf[8],p=buf+8,p[-2]==buf[6]` 새로운 조건을 정답. 최초 독립 정답과 교정 후 통과 구분. Day040~050 원시 Git 직접 대조는 별도 수행되지 않음.
- 원본 세션 기록용 셸이 제대로 작동하지 않았다고 학생이 보고해 학생 원시 `day163_session.log` 미확보, 실제 시간 미측정. 결과를 임의 생성하지 않고 **학생이 채팅에 제시한 ASan 일부 원문·분석·실측 요약**을 교사가 [Day163 보고서](../Day161-220/Day163/day163_writeup.md)에 정리해 커밋 `37ed443968b05844bd235901ba196f031d7336a4`. Native term/narrow 직접 출력 및 각 실험 종료값 미확보도 명시.
- **판정: Day163 완료(채팅 원시 실측 및 교사 분석 보고서로 대체한 기록 예외). Last completed Day163. 다음 Day164 / FINAL W08 3/5.** W08 미지 ELF 2개 독립 분석 요구는 미달이며 주간 완료 아님.


### 2026-12-03 — Day164 / FINAL W08 3/5 준비·시작 (학생 첫 실행 전)
- 업로드된 최종 계획 엑셀 `01_일일124` Day164 원문 확인: **여러 입력을 받는 로컬 바이너리의 상태머신, 주소 누출·검증 흐름 독립 작성**. 유형 통제 실험·재현. CS 상태머신 및 파서 입력 계약. 과거 Day040~050, Day147~152 핵심 오개념 복습. 오늘 추가 만기: Day162 D+2(12/01 완료 → 12/03).
- 교사가 새로운 **소스 없는 stripped PIE x86-64 로컬 ELF** `Day161-220/Day164/day164_relay.elf.xz.b64` 배포. ELF SHA-256 `4763ed6e298d93157a847c93953191b5b04e28113ac31bc402e7e2d6d1854813`, 최대 GLIBC_2.34 요구. `unpack.sh`, `record.sh`(명령 실행 단위 I/O 및 종료코드 append), `README.md` 배포. 커밋: 바이너리 `c25041f8a89b3b2ebfe6d577ea42813de3f6dbed`, unpack `ea29afe51722804f733942445372b159062cbe4b`, 기록 도구 `2a9ed4f590ab83205524173e2b974e09d2d1b43e`, 안내 `a3ddab114f5855409d93f69b95bf7fd755cc54e3`.
- 교사가 자체 환경에서 빌드·입력 길이 분기·서로 다른 프로세스의 주소 변동·성공/실패 분기를 사전 시험했음. **학생 분석/정답의 증거로 취급하지 않고**, 최초 문제 입력, 숨겨진 상태·주소 변환 및 풀이를 학생에게 공개하지 않음.
- W08 요구 '서로 다른 두 미지 바이너리의 독립 분석' 중 두 번째 대상. 학생 실습·CS·복습·Git 원본 **미제출**. **Day164 진행 준비 / 미완료. Last completed Day163 유지.**


### 2026-12-08 — Day164 / FINAL W08 3/5 완료 (학생 Git 확인, 채팅 실행 증거)
- 12/03 시작된 stripped PIE `day164_relay.elf` 분석을 재개. 학생이 getinput의 fgets(0x78)+개행 제거, reset/tag/audit/commit/quit 명령 인식, 총 9회 요청 제한(성공·실패 모두 소비), tag 24바이트 시 +0x18 NUL로 0x5a47e18c→0x5a47e100, stage 1, audit stage 2 및 PIE runtime trace를 소스 없는 Ghidra 디컴파일로 추적.
- 학생 GDB에서 PIE base = trace - 0x13a0 검증 보고. 최초 교사는 Ghidra 0x1013a0을 고정상수로 잘못 판단했으나, 실제 trace 0x652b8412d3a0 / tail d3a0 출력과 매핑 확인으로 수정. `memo=0x7ffff7abcdef`는 유효 누출로 간주하지 않음.
- target: stage==2 → strtoull(endptr 검사) → ticket 비교. Ghidra 반환 타입 오해를 Listing으로 교정; `FUN_00101590` 어셈블리에서 `RDI=(runtime_addr ^ 0x51a9c7249d70e13b)`, ROL13 결과를 `0x3d9e2f406a51bc17`과 XOR하는 식 복원. 매 프로세스 audit trace를 받은 뒤 `rol(trace ^ K1,13,64) ^ K2`를 계산.
- 학생 [성공 exploit.py](../Day161-220/Day164/exploit.py) 원격 커밋 `d014daffaed1127b3891e0b939a2047987bee279`, blob `cba1607ec91e387fe64fdd6bf2a6b8cb9868c90b` **직접 확인**. 실제 학생 코드는 `reset` 없이 `tag A×24 → audit → commit 0x...` 진행. 학생 출력 원문 pid123, trace 0x6183e13d83a0, `PROOF_OK: ordered protocol and address contract verified`. `ticket^1` 반례 실패 학생 보고(실패 출력·exit 원문 없음).
- CS: strtoull의 endptr 최초 오답을 교정 후 새 조건에서 정답; `printf("%s",input)`의 서식과 데이터 분리를 정답. 교사가 [Day147](../Day101-160/Day147/day147_writeup.md)·[Day150](../Day101-160/Day150/day150_writeup.md) 이전 원본 자료 대조; 학생의 과거 Git 직접 재열람 미확인, Day040~050 직접 대조 미확보. 지연 Day162 D+2 복습을 12/08 변형 문항으로 시행.
- 실제 작업 시간 미측정, day164_session.log 원격 없음, 종료코드 전부 미제출, 반복 시험 수치 미확보. 교사가 [Day164 최종 보고서](../Day161-220/Day164/day164_writeup.md) 추가(SHA `bd28772fc934ddb095f65cb753afd0e8d9ec56db`), README 갱신(`fce8528f5e5c92740460bab154f2eb2179e7c19d`). 출처·미확인 항목 명기.
- **Day164 완료(채팅 원본 성공/학생 코드 + 반례 보고 + 교정 후 CS, 원시 세션 로그·종료코드 예외). Last completed Day164. 다음 Day165 / FINAL W08 4/5 미시작.** W08 전체 주간 게이트는 아직 완료 아님.


### 2026-12-09 — Day165 / FINAL W08 4/5 새 최적화·PIE 비교 실습 시작 (학생 첫 관찰 전)
- 최종 업로드 엑셀 `01_일일124` Day165 행 직접 대조: '최적화와 PIE 조합에서 디컴파일러 추정이 틀린 지점 2개를 GDB/objdump로 반증'; CS 컴파일러 최적화와 스택 재배치; Day040~050 및 Day147~152 원본 회상·변형조건; 증빙에는 2종 코드·메모리 근거와 반례, 학생 Git SHA 필요. W08 Day166에서 별도 2문제 블라인드 게이트 진행 예정.
- Day164의 이미 배운 함수를 다시 따라 읽게 하지 않고, 교사가 새로운 동일 소스 기반 stripped PIE ELF **-O0 / -O2**를 교차 비교할 자료 `Day161-220/Day165/day165_O0.elf.xz.b64` / `day165_O2.elf.xz.b64` 준비. GCC 컴파일 옵션은 최적화 플래그 `-O0 ↔ -O2`만 다르고 양쪽 모두 g0/noinline/프레임포인터 유지/PIE/Canary/Full RELRO 동일. ELF SHA256: O0 `29c75b886cb4e3ca404057793d52ffed7078e6f1c6bd03edd3124556ed706358`, O2 `8f037d3292897a333164eb0d2f997e643c7d38ec1339597f9d400e8411199abc`. 런타임 GLIBC 최대 2.34 요구로 Ubuntu 22.04 호환.
- `unpack.sh` 및 `record.sh`, 사전 정답을 노출하지 않는 [Day165 README](../Day161-220/Day165/README.md)를 Git에 게시. O0 바이너리 커밋 `692faf828decdbb7754908fccd0e2c42981a7e6c`; O2 `e31f008da26250e191ea04a373070de92d9eeb77`; unpack `33055b9fa92a1b931d8d938f49cddd70d9da8d9d`; log `4297668801e832471ad68fba92b772dd9b0ad8a2`; README `db97ea65a1f5894d2bdf32390c9fef56f4c61596`.
- **Day165 시작·미완료**: 학생 실행/가설/반례/CS/복습/새 Git SHA 아직 없음. Last completed Day164 유지. 오늘 교양 3학점 수강신청 확인 알림은 별도 자동화에 존재하며 학습완료 조건이 아님.


### 2026-12-10 — Day165 / FINAL W08 4/5 완료 (증빙 예외)
- 12/09~10 맥 환경에서 O0/O2 비교 실습, CS, 개념 복습을 수행. 학생 채팅 관찰 및 콘솔 출력에 근거해 교사 [보고서](../Day161-220/Day165/day165_writeup.md)를 작성하고 커밋 a234642b251aa683e53b440f0af1f28615c61b4d에 저장.
- GDB 실행 실패, 원시 세션 로그·종료코드·학생 신규 SHA 미확보. 자료형 추정 한계를 의미상 오류 입증으로 과장하지 않음. 교사 Day147/150 원본 대조, Day040~050 및 학생 직접 재열람 미확인.
- 사용자 요청에 따라 학습 회차 완료 처리, 엄격한 증빙은 부분 충족으로 유지. **Last completed Day165. 다음 Day166 / FINAL W08 5/5.** 주간 게이트 미완료.


### 2026-12-11 — Day166 / FINAL W08 5/5 평가 환경 준비 (학생 첫 실행 전)
- FINAL 엑셀 Day166 및 W08 주간 게이트 대조. 신규 로컬 교육용 stripped ELF 2개와 unpack/record/SHA256 검증 및 안내를 [Day166](../Day161-220/Day166/README.md)에 배포. 소스와 정답 미공개, 원인 분석 및 통제 재현 평가.
- 학생의 분석·실측·CS·복습·Git 제출은 아직 없음. **Last completed Day165 유지, Day166 미완료 및 W08 게이트 미평가.**


### 2026-12-14 — Day166 / FINAL W08 5/5 학습 회차 종료, 정식 게이트 보류
- 학생 Git pull/복원/실행 보고. A의 경계 오류 발견 및 수정 제안, 세 경계 조건 실행 결과 일치 보고. B는 제한된 서식 검사 경로에서 취약점 미입증. 교사 출제·안내 결함: 두 취약점 실기라는 안내와 실제 평가 자료 불일치. 두 문제 힌트 사용.
- CS 번호 1~20 시행(변형 재검증 포함), Day163/164 지연복습 및 Day147~152/040~050 종합 복습 시행. 최초 오답 및 교정 후 통과를 분리. 교사 Day040/043/050 Git 원본 확인, 학생 직접 재열람 미확인.
- [교사 작성 보고서](../Day161-220/Day166/day166_writeup.md). 학생 원시 세션·종료코드·신규 SHA 및 패치 검증 미확보. FINAL E02/W08 엄격 기준 불충족, 정식 점수 미평가. **Last completed Day165 유지. Day166은 재평가 대기.**


### 2026-12-15 — Day166 / W08 별도 재평가 자료 준비
- FINAL XLSX Day166/W08/E02 다시 대조. 새 로컬 stripped amd64 ELF 2개를 [retest](../Day161-220/Day166/retest/README.md)에 배포. 서로 다른 원인 및 보호 조합. 교사 GCC 14.2 빌드, GLIBC 최대 요구 2.34, 각각 정상/목표/반례/거부 4/4 사전 확인. 로컬 상태 무결성 검증 목표이며 임의 코드 실행을 증명하는 실기는 아님. 학생 환경 재현 및 독립 분석은 미검증.
- 학생 선호에 따라 record.sh 강제하지 않고 실제 출력·입력·종료코드 보존 요구. 기존 CS/복습 전부 반복하지 않음. **Last completed Day165 유지, Day166 재평가 시작 전, W08/E02 게이트 미평가.**


### 2026-12-15 — Day166 재평가 학습 종료 (정식 게이트 미통과)
- A 독립 분석 및 성공/실패 출력과 종료 0/1 확보. B 서식 함수 및 핵심 기능 힌트 후 성공 출력, 조건 변경 실패 종료 1 확보. 두 대상 수정 원칙 제시. 임의 코드 실행을 증명한 것은 아님.
- 학생 신규 원격 SHA 및 원본 스크립트, B 성공 종료값과 보호기법 원문, 패치 후 실측 미확보. [보고서](../Day161-220/Day166/day166_writeup.md)에 실제 콘솔 결과 및 한계 기록.
- FINAL W08/E02/R05/R12/루브릭 직접 확인: 잠정 15/24, 독립성 등 최소 기준 미달. **Last completed Day165 유지. A 결과 보존, B 신규 독립 검증·증거 보완만 남음.**


### 2026-12-15 — 사용자 승인: 일일 진도와 숙달 게이트 분리
- 두 차례 Day166 평가와 교사 출제 결함으로 인한 진도 지연을 고려하여 학습 회차는 마감하고 다음 Day167/W09 1/5로 이동한다. 사용자가 이 조정을 승인했다.
- E02/W08 정식 미통과와 잠정 15/24, 힌트 사용, 누락 증빙은 그대로 보존. Day166은 진도상 완료 예외이지 정식 숙달 통과가 아니다. 이미 수행한 A·CS·복습을 통째로 반복하지 않는다.
- 이후 일일 학습을 진행하면서 부족한 B 관련 독립 검증과 원본 증빙을 지연복습/별도 평가에 배치한다. FINAL 엑셀의 과제 순서·정식 기준·최종 준비 판정은 유지하고 운영 예외만 [review_rules.md](review_rules.md)에 명시한다. 최종 판정 전 미통과 게이트 해소 필수.


### 2026-12-16 — Day167 / W09 1/5 실습 준비
- 업로드 FINAL XLSX 01_일일124 Day167/168 및 02_주간25 W09 대조. Day167은 정상 malloc/free 경로·size class·tcache 관찰, CS metadata/alignment, 이전 Day079~085 복습. 오늘 여유 시 Day168 별도 수행 예정(미완료).
- 교사가 [소스 공개 관찰 실험](../Day161-220/Day167/README.md) 및 heap167.c를 준비. 학생 환경·사전 예측·실측·버전별 소스 대조·Git 증빙 미확인. Last completed Day166(진도 예외) 유지; W08 미통과는 별도 보완.


### 2026-12-16 — Day167 학습 회차 마감
- glibc 2.35 환경에서 학생 정상 malloc/free 관찰, size class 변경 무힌트 예상과 GDB 결과 일치. CS 기초 회복 및 수명 복습 교정. 교사 upstream 2.35 malloc.c와 Day079~085 원본 대조. [보고서](../Day161-220/Day167/day167_writeup.md).
- 학생 변경 원본·신규 SHA, 정상 checkpoint 3 전문과 일부 환경/원본 대조 미확보. 수명 문제는 교정 후 정답. 엄격 증빙 유보, 학습 회차 마감. 다음 Day168/W09 2/5, W08 미통과 유지.


### 2026-12-16 — Day168 / W09 2/5 실습 준비
- FINAL XLSX 01_일일124 Day168 행 대조: fastbin/tcache/unsorted 진입·회수 조건 4개 할당 시퀀스 예측→실행→수정, 연결 리스트·크기 분류·불변조건, Day079~085 복습.
- [정상 allocator 관찰 실험](../Day161-220/Day168/README.md) 준비. 실험 번호별 조건은 교사 선정. 학생 빌드·예측·실측 미확인; Day168 완료 처리하지 않음.


### 2026-12-16 — Day168 학습 회차 마감 (당일 두 회차 진행)
- 네 정상 allocator 시퀀스 수행, 실험 1/2 무힌트 예측, 실험 3/4 일부 힌트 후 이해. 실험 3 GDB 원문 발췌, 나머지는 학생 일치 보고. CS 연결 관계 교정 후 확인, Day167 수명 오답 새 조건 무힌트 3/3.
- [Day168 보고서](../Day161-220/Day168/day168_writeup.md) 작성. 일부 원본 로그·학생 SHA·환경/빌드 전문·학생 직접 원본 대조 및 추가 독립 실측 미확보. 엄격 증빙 유보. **다음 Day169 / W09 3/5, W08/E02 미통과 유지.**


### 2026-12-17 — Day169 / FINAL W09 3/5 학습 회차 마감
- FINAL XLSX Day169 행·W09 계획 확인. 수명/경계 오류 비교 로컬 교육용 C 소스 3종 교사 배포, 학생 사전 예측·직접 실행. ASan UAF(READ 1), Double Free(FREE), heap-buffer-overflow(WRITE 1 시도) 원본 로그 3종을 학생 커밋 `71e7dfbab2c4acc1c750402c1989ff5a050dd035`에서 직접 확인. GDB 주소와 동일 실행의 ASan 보고 주소 일치 원문 발췌 확보.
- 학생 세 오류의 수명/경계·연산 분류 정답. free(NULL), 접근 시도/실제 쓰기 구분, 원본 포인터 주소와 이중 포인터 타입은 교정 후 재검증. 과거 Day079~085 핵심 개념 회상 및 Safe-Linking 보호 범위 교정. Day166 D+2 개념 2문항 인출 통과, E02 정식 미통과 유지.
- [Day169 보고서](../Day161-220/Day169/day169_writeup.md) 교사 커밋 `76653937c28f23fea8fd20d89ea9d6fd2bb50bb1`. 원본 실측 로그/학생 SHA 확보로 증빙 개선. 교사 제공 실습 코드, 정확한 환경/빌드 transcript, GDB 전문/실제 오염 전후 덤프, 종료코드 및 학생의 과거 원본 직접 대조·독립 반례 전부는 미확보. 학습 회차 마감, 엄격 증빙 미충족 유지.
- **다음 Day170 / W09 4/5 미시작. W08/E02 및 W09 정식 게이트 미통과 유지.**


### 2026-12-18 — Day170 / FINAL W09 4/5 학습 회차 마감
- FINAL 엑셀 최신 SHA 확인. 동일 Day169 소스의 native 빌드 결과 학생 원본: UAF 종료 0, Double Free glibc 검사 종료 134, Heap Overflow 종료 0. GDB에서 실제 쓰기 직전/직후 바이트 0x00→0x41 확인; ASan 보고와 실제 변경 구분, 경계 안 조건으로 변경한 ASan 실행 종료 0 확인.
- 학생 원격 커밋 `5c80d53bd49c8fcab6d2d91ae996692347f5a9a3`의 원본 실행 로그 4개·GDB 로그·변경 C 소스 직접 확인. [보고서](../Day161-220/Day170/day170_writeup.md) 교사 커밋 `5559ba5bb85be591d48ac5bc06f1f643927051f4`. Shadow byte 계산 최초 오답 교정 후 새 조건 정답 3/3, 범례 및 탐지 한계 확인. Day167/168 D+2 손 추적 3/3, Day084 allocator 검사 복습(교사 원문 대조; 학생 직접 재열람 미확인).
- 증빙은 개선되었으나 교사 실험 안내·정확한 환경/빌드 transcript·학생 독립 추가 실측 및 과거 원본 직접 확인 누락. 학습 회차 마감, 엄격 증빙 전체 충족 아님. **다음 Day171 / W09 5/5 미시작, W09 주차 심사 및 W08/E02 정식 미통과 유지.**
- 사용자 교양 수강신청 완료 보고에 따라 공부 시작 시 반복 알림을 종료. 학점 인정과 학위 행정 완료로 간주하지 않음.


### 2026-12-21 — Day171 / FINAL W09 5/5 학습 회차 마감 및 주차 심사
- FINAL 엑셀 Day171/W09 대조. 학생 미지 로컬 stripped ELF의 입력·할당·포인터 관계·출력 분기 정적 분석; 최초 두 조건의 수명 위반 혼동을 교정 후 조건별 정확히 분류. 네이티브 세 모드 및 GDB 두 모드의 원문을 학생 커밋 `686427b1e928cde5d36ebb4849b2ddab39082b60`, `7d05f1eb7ce0cd3a6dc3c4c2013fd73e0c9dfef9`에서 직접 확인. 수정 원칙 설명, 교사 제공 명령과 힌트 구분.
- CS 5문항 최초 3/5, size class 및 포인터 산술 교정 후 최종 변형 4/4. Day169·170 주말 D+2를 12/21 개념 복습으로 수행하고 Shadow Memory 교정 후 정답. 새 alias 조건의 원인·오류 연산 무힌트 3/3(손 추적만). 학생 과거 원본 재열람 미확인.
- [Day171 보고서 및 W09 실측 요약](../Day161-220/Day171/day171_writeup.md) 교사 커밋 `e6f57845c72977b1a8ff18957f73cd13a4931c5b`. **W09 5/5 학습 마감, 정식 주차 심사 보완 대기**. 원본 모드별 실행/GDB 확보, 독립 변형 실행·수정 후 실행·정확한 환경 일부 미확보, Day167/168/169/170의 기존 부족 증빙 유지. W08/E02 정식 미통과 별도 유지.
- 다음 Day172 / W10 1/5 미시작. 12/22 W08 D+7 개념 복습 및 별도 정식 보충 평가 추적. 공부일에 여유가 있으면 2회차를 진행하여 진도 지연을 줄이되 과제/복습/증빙 기준 유지.


### 2026-12-21 — 사용자 승인: 보완 과제의 정규 진도 편입
- 사용자 요청에 따라 미통과·미흡 영역의 보완을 교사가 관련 정규 Day 실습/CS/복습에 자율 연결하여 배치한다. 단순 이월·생략 없이 증빙과 독립 재검증을 실제 확인한다. 정규 과제·FINAL 평가 기준·주차 순서는 변경하지 않는다.
- W08/E02와 W09 미해결 부분부터 우선 추적하며, 개념 검증 및 정식 실측 평가 결과를 분리 기록하고 필요한 독립 평가 요건을 유지한다. 반복 전체 회차 대신 부족 항목만 확인. [review_rules.md](review_rules.md) 갱신.
- 진도 포인터 및 기존 평가 상태 변경 없음: Day172/W10 1/5 미시작.


### 2026-12-22 — Day172 / FINAL W10 1/5 학습 회차 마감
- 학생 glibc 2.35/GCC 11.4.0/x86-64에서 정상 할당 재사용 4조건을 최초 무힌트 B/A/A/A로 예상하고 그대로 실행. [학생 원본·환경·변형 소스](../Day161-220/Day172/day172_writeup.md) 커밋 `e5f2847428fd50c77f8b63695afdff3e276eb345`. 교사 2.41/GCC 14.2 별도 출력도 4조건 일치. calloc 한 호출 변경은 2.35 OTHER/2.41 B, 공식 upstream 변경 이력과 대조. 학생/교사 실측 분리.
- W09의 정상 재사용 네 조건 원본·예측·환경 증빙을 보완. 내부 상태 및 정식 독립 평가 나머지 미충족 유지. CS shift 정보 손실 교정, 계산 교사가 수행. Day166 D+7 길이 변환 일부 교정 후 독립 재검증 대기; 과거 Day080~084 학생 직접 원본 대조 미확보.
- [Day172 보고서](../Day161-220/Day172/day172_writeup.md) 교사 커밋 `d17133e18cba1d6142b570113240a1720a5fe542`. 사용자 요청에 따라 반복 손계산 대신 실제 분석/실측 중심의 적용형 CS와 보완을 진행. 학습 회차 마감, **다음 Day173/W10 2/5**; W08/E02 및 W09 정식 보완 상태 유지.


### 2026-12-22 — Day173 / FINAL W10 2/5 학습 회차 마감 (당일 두 번째)
- 새 소스 비공개 일반 정수 비트연산 모델 ELF 분석. 학생 최초 match yes/no/no 예상 정확, native 3조건·objdump 관련 명령·SHA256/ELF 정보 원문 학생 커밋 `f027c1771913f85ee5e97cc824f526fe08ee63e1` 직접 확인. Day172 shift 정보 손실 오개념을 독립 적용·실측으로 교정했고 자료형 확대에 따른 정보 복원 불가를 정답.
- [Day173 보고서](../Day161-220/Day173/day173_writeup.md), 교사 SHA `ce373b51fcbdcd157300b8721abfd3ea3a524996`. 일반 정수 모델과 실제 allocator 보호 구조의 검증을 구분. allocator 고유 구조 직접 실측·학생 과거 원본 직접 대조 및 일부 독립 평가 요건 누락 유지. W08/E02 및 W09 정식 미통과/보완 대기 계속.
- **다음 Day174 / W10 3/5**. 12/22 예정 Day178, 실제 마감 Day173으로 5회차 지연. 12/23 만기 복습과 W09 관찰 보완을 정규 실습에 편입.


### 2026-12-23 — Day174 / FINAL W10 3/5 학습 회차 마감
- [보고서](../Day161-220/Day174/day174_writeup.md) · 학생 커밋 `d27c74a5928a5c068dabcbfe76cb998b33851850`. 네 조건 모두 3단계와 정상 종료 확인. 종료 후 디버거 예외 별도 기록. 가드 제거는 설명만 수행.
- 리스트에서 제거와 해제 구분, ASan 부분 접근 오답을 19바이트 변형에서 교정. Day080~084 교사 대조, Day167·168 D+7 및 Day171 D+2 개념 복습. W08/E02 및 W09 정식 판정 유지. 다음 Day175.


### 2026-12-24 — Day175 / FINAL W10 4/5 학습 회차 마감
- [보고서](../Day161-220/Day175/day175_writeup.md) · 학생 실행 증거 `8c343fe732d3f0ed8770538568d6134b4e2a77a5`. 기본 6건, NDEBUG 3건, B 17 스택 2건. 입력 거부·단언 실패·명시적 중단 비교. 검사 전에 쓰기는 발생하지 않았다.
- Day169 원본 3종 교사 대조. Day080~084 관련 원인·감지 위치 분류 복습. 이중 포인터와 호출 스택 교정, Day169 D+7 및 Day172·173 D+2 복습. calloc 버전 차이 힌트 사용.
- 교사 코드 및 질문 도움 사용. 학생 원문 직접 대조, 독립 변형 재검증, 당일 환경 버전 기록 미확보. W08/E02·W09 판정 유지. Day175 D+2 12/26, D+7 12/31, D+21 2027-01-14, D+60 2027-02-22.


### 2026-12-28 — Day176 / W10 5/5
- 학습 회차 마감: Main, CS, 보안 복습 문답 보완 통과.
- [최종 보고서](../Day161-220/Day176/day176_writeup.md), commit `2f4fb397f91d1ee04aa5a1e62da583fb3cfd3847`.
- **Day176 및 W10 5/5 전체 완료** — 맥북 실습에 한해 당시 터미널 관찰과 문답 기록으로 증빙을 대체했다. 원본 코드·실측 로그 제출 및 Day080~084 직접 대조 확인은 면제했다. 별도 제출 의무 없음. W08·W09 미결 판정은 유지한다. [보완 보고서](https://github.com/ethan1100110000/security/commit/9668930bbc4e01ee6cbcb233dbf29aac9fb3ba21).
- Next: Day177 / W11 1/5.

### 2026-12-29 — Day177 / W11 1/5 진행 중

- [실습 보고서와 코드](../Day161-220/Day177/day177_writeup.md) · 보고서 커밋 `1520834063b25539997a8fb8a586145e58af2041`.
- 학습자 WSL 출력 및 별도 Linux 재검증에서 `PASS: 9 checks` 확인. 교사 제공 코드. 원본 로그 및 누수 검사 완료 여부는 미확인.
- 객체 수명과 동시성 문답 보완 통과. Day080·083·084 원문과 대조. 독립 메인 실습과 조건 변경 무힌트 검증은 미완료. 구조체 기초 문답은 반복하지 않는다.

### 2026-12-30 — Day177 보완 평가
- [평가 기록](../Day161-220/Day177/day177_writeup.md) · 참조 카운팅 교정 및 상태 전이 개념 평가 통과. 가상 기록으로 경계값 검증을 설계했다. 실제 생성 경계값 실행과 독립 실습으로 집계하지 않았다.

### 2026-12-30 — Day177 / W11 1/5 학습 회차 완료 (대체 실습 기준)

- [최종 보고서](../Day161-220/Day177/day177_writeup.md) · `0e07d464f26cd98309121d2ecd00d1d5e28961aa`. 학생이 제안한 초기 상태와 경계값 조건을 반영해 교사가 교육용 코드에서 생성 103건과 수정 103건을 실행하고 통과를 확인했다.
- 이번 회차는 상태 관리 실습과 보완 평가로 마감했다. 원계획의 독립 실습 및 무힌트 평가 통과로 집계하지 않는다.
- Next: **Day178 / W11 2/5**.

### 2026-12-30 — Day178 / W11 2/5 진행 중

- [CS 문답과 교사 실행 결과](../Day161-220/Day178/day178_cs.md) · `2e6a79510a4afe69bf0e9c7979e568936a10c7d4`. 복사 범위와 널 종료, 배열과 포인터 크기 구분을 보완했다. 함수 인자 예제에서 10과 1을 정확히 예측했다.
- Day172~174 관련 개념 복습을 진행했다. Day079~100 지정 복습 및 원계획 메인의 완료 여부는 별도다. 마지막 마감 회차는 Day177이다.

### 2026-12-31 — Day179 / W11 3/5 진행 중

- [Day179 CS 보고서](../Day161-220/Day179/day179_cs.md) · `5750c171eec8ee8b4c6a272962ff5cccbc9c1e49`. 표본 편향과 통제 실험 문답, 학생의 가설 해석 및 교사 GCC 측정 400건 기록.
- Day175 D+7 보완 통과. 대입과 검사를 분리한 학생 수정안을 교사가 두 빌드에서 확인했다. 지정 과거 복습 및 원계획 메인과 구분한다.
