# FINAL Day164 / W08 3/5 — 다단계 입력 프로토콜·PIE 주소 계약 역공학

- **진행:** 2026-12-03 시작, 2026-12-08 재개 및 성공 재현·기록
- **대상:** day164_relay.elf (소스 미공개 / stripped / x86-64 PIE 로컬 교육용 ELF)
- **학생 Git 원본:** exploit.py, 커밋 d014daffaed1127b3891e0b939a2047987bee279, blob cba1607ec91e387fe64fdd6bf2a6b8cb9868c90b.
- **증거 기준:** 아래 Ghidra 디컴파일/Listing·GDB 확인은 학생의 채팅 발췌 및 구술, 코드 파일은 원격 Git에서 직접 읽음. 별도 day164_session.log, 전체 GDB 원문, 정확한 종료코드는 미확보. 이 문서를 실시간 터미널 원시 로그로 가장하지 않는다.

## 1. 관찰과 명령 파서

- 학생의 보호기법 관찰: Full RELRO, Canary, NX, PIE 활성, stripped.
- 초반에는 9번을 실패 허용 횟수로 추측했으나 main의 요청 처리 후 공통 감소를 확인하여 **정상 요청도 포함하는 최대 처리 횟수**로 수정.
- getinput(char *param_1) 분석: fgets(param_1,0x78,stdin), strcspn(param_1,"\\r\\n") 위치에 NUL 기록, 입력 유무를 반환. 최대 119바이트의 문자 데이터와 NUL이 한 번에 버퍼에 들어가며 긴 줄은 남은 입력이 다음 호출로 읽힐 가능성이 있다.
- Ghidra의 local_b8가 정수처럼 출력되어도 실제 시작 주소부터 문자열 버퍼를 사용한다. 메모리 첫 4바이트를 정수 비교하기 때문에 타입 추론이 갈라질 수 있다.
- 학생이 복원한 명령: reset, tag 뒤 공백, audit, commit 뒤 공백, quit. reset 불일치 조건의 break는 **안쪽 while에서 나와 나머지 명령 분기로 진행**한다는 뜻이지 프로그램을 즉시 종료한다는 뜻이 아니다.
- 성공 스크립트는 **reset 없이** tag → audit → commit 세 요청만 보낸다. 따라서 reset이 필수라는 초기 교사 가설은 **학생 성공 코드와 출력으로 반증**되었다. 프로그램 시작 시 내부 상태가 어떤 호출로 초기화되는지는 원본 전체가 미제출이라 확정하지 않는다.

## 2. reset과 tag의 상태·경계

학생이 Ghidra로 찾은 reset, FUN_001013b0:
~~~c
void FUN_001013b0(undefined1 (*param_1)[16]) {
    *(undefined8 *)param_1[1] = 0;
    *(undefined4 *)(param_1[1] + 8) = 0x5a47e18c;
    *(undefined4 *)(param_1[1] + 0xc) = 0;
    *param_1 = (undefined1 [16])0x0;
}
~~~
param_1[1]은 16바이트 배열 포인터의 +0x10 주소다. reset은 오프셋 +0x00~+0x17을 0으로 만들고 +0x18~+0x1b에 0x5a47e18c, +0x1c에 상태 0을 기록한다.

학생 제출 tag, FUN_001013d0의 핵심:
~~~c
n = strlen(param_2);
if (n < 0x19) {
    memcpy(param_1, param_2, n);
    *((unsigned char *)param_1 + n) = 0;
    if (*(int *)((char *)param_1 + 0x18) == 0x5a47e100) {
        *(int *)((char *)param_1 + 0x1c) = 1;
        puts("tag accepted");
    }
}
~~~
- main의 &local_b4는 입력 시작 &local_b8에서 +4바이트. 따라서 tag 뒤 공백을 건너뛴 데이터가 param_2다.
- 길이 24B → memcpy는 +0x00~+0x17을 쓰고, NUL을 +0x18에 기록. 기존 0x5a47e18c의 리틀 엔디언 바이트 8c e1 47 5a 중 첫 바이트만 00으로 바뀌어 0x5a47e100을 충족하면 stage=1이 된다.
- reset 직후라는 조건에서 23B면 NUL은 +0x17이어서 +0x18의 8c가 유지된다. 23B 별도 실측 원문은 없음.
- tag 실행은 main에서 local_bc==0 조건으로 제한됨. 성공 코드가 reset 없이 동작했으므로 시작 상태도 이 조건과 무결성 값에 필요한 값을 갖춘 것으로 추론되지만 시작 시의 실제 초기화 동작을 직접 확인했다고 주장하지 않는다.

## 3. audit → 주소 유출

학생이 제시한 audit, FUN_00101440은 +0x1c의 상태가 1일 때 trace / tail / memo를 출력하고 상태를 2로 바꾼다. 불일치하면 "audit rejected: stage".

학생의 실제 출력:
~~~text
relay> audit
trace=0x652b8412d3a0
tail=d3a0
memo=0x7ffff7abcdef
~~~

학생이 GDB에서 이번 실행의 PIE base 계산을 검증했다고 보고:
~~~text
trace - 0x13a0 = 0x652b8412c000
~~~
Ghidra가 이미지 주소처럼 0x1013a0을 보여준 것을 교사가 처음에는 고정 상수로 해석했으나, **학생의 실제 출력과 GDB 매핑**으로 런타임 PIE 주소라는 점을 바로잡았다. tail=d3a0은 이 관찰에서 trace 하위 16비트와 일치한다. memo 문자열은 그 자체로 유효 libc 매핑의 증거가 아니다.

## 4. commit 파서 및 최종 검증

학생이 분석한 target 조건:
- stage(+0x1c)==2가 아니면 "commit rejected: stage", 반환 -1.
- FUN_00101500(param_2,&local_18)이 정수 파싱에 실패하면 "commit rejected: syntax", 반환 -1.
- FUN_00101590() == local_18이면 "PROOF_OK: ordered protocol and address contract verified", 반환 0. 불일치면 "PROOF_FAIL: ticket did not validate", 반환 2.
- FUN_00101500은 strtoull(입력,&end,0)으로 숫자 텍스트를 파싱한다. 입력이 비어 있지 않고 한 글자 이상 변환되며 end가 NUL을 가리킬 때 결과를 local_18에 기록. errno를 이용한 범위 초과 검사까지는 없음. commit에는 p64 정수 바이트가 아니라 ASCII 숫자 문자열을 써야 한다.

처음 FUN_00101590 디컴파일이 16바이트 반환값과 가짜 인자를 복원해서 모호했으나, 학생이 Ghidra Listing의 다음 실제 명령을 제출했다:
~~~asm
MOV RAX,0x51a9c7249d70e13b
LEA RDI,[LAB_001013a0]
MOV RDX,0x3d9e2f406a51bc17
XOR RDI,RAX
CALL FUN_00101580
XOR RAX,RDX
RET
~~~
FUN_00101580는 64비트 ROL13, 즉 (x<<13)|(x>>51). RDI는 인자, RAX는 결과. 실제 주소 계약은:
~~~python
K1 = 0x51a9c7249d70e13b
K2 = 0x3d9e2f406a51bc17
ticket = rol(trace ^ K1, 13, 64) ^ K2
p.sendline(f"commit {hex(ticket)}".encode())
~~~
예전 trace=0x652b8412d3a0인 프로세스의 ticket 계산값은 0x09dfcc6c2c02d622. **다른 프로세스에 이 값을 고정 재사용해서는 안 되며, 같은 프로세스에서 trace를 파싱해 계산해야 함**.

## 5. 성공·반례와 Git 증거

학생이 푸시한 exploit.py의 본문에서 확인된 순서:
~~~python
p = process("./day164_relay.elf")
p.recvuntil(b"relay> ")
p.sendline(b"tag AAAAAAAAAAAAAAAAAAAAAAAA")
p.recvuntil(b"relay> ")
p.sendline(b"audit")
p.recvuntil(b"trace=")
trace = int(p.recvline().strip(), 16)
K1 = 0x51a9c7249d70e13b
K2 = 0x3d9e2f406a51bc17
ticket = rol(trace ^ K1, 13, 64) ^ K2
p.recvuntil(b"relay> ")
p.sendline(f"commit {hex(ticket)}".encode())
line = p.recvline()
print(line)
~~~
학생이 직접 채팅에 제출한 성공 실행 원문:
~~~text
[*] '/mnt/d/security-roadmap/Day161-220/Day164/day164_relay.elf'
    Arch:       amd64-64-little
    RELRO:      Full RELRO
    Stack:      Canary found
    NX:         NX enabled
    PIE:        PIE enabled
[+] Starting local process './day164_relay.elf': pid 123
0x6183e13d83a0
b'PROOF_OK: ordered protocol and address contract verified\n'
~~~
**반례:** 사용자 보고에 따르면 ticket만 ticket^1로 변경 시 실패. 정확한 실패 콘솔 문구와 exit code는 학생이 붙여넣지 않았으므로 출력 원문으로 위조하지 않는다. 현재 Git 성공 스크립트에는 자동 성공 assertion, 종료코드 wait, 반례 스크립트가 없으며 **단일 성공 실행 + 별도 반례 구술**의 범위로 기록한다. day164_session.log는 원격에 없음; 전체 GDB 로그·시간 기록·재현 반복횟수도 미확보.

## 6. CS·복습·범위 제한

- 학생은 fgets의 입력 길이/개행 제거, Ghidra 타입 추론, 동적 주소와 고정 오프셋의 차이, RDI/RAX를 활용한 연산을 추적했다.
- CS 변형: strtoull("0x1234XYZ",&end,0)에서 반환 정수와 end 포인터를 처음 혼동하여 오답; 교정 후 strtoull("0x1234",&end,0)에서 *end=0임을 답해 통과. printf("%s",input)에서 input="%n"이 일반 데이터여서 Format String 공격이 되지 않음을 정답.
- 교사가 [Day147 원본](../../Day101-160/Day147/day147_writeup.md)의 fgets 입력 경계/printf 포맷/PIE image base, [Day150 원본](../../Day101-160/Day150/day150_writeup.md)의 길이·카나리 경계 실험을 대조해 연결. 다만 학생이 해당 과거 Git 문서를 오늘 직접 읽은 것은 확인되지 않았고, Day040~050 원본 직접 대조도 미확인. Day162 D+2 복습은 예정일 12/03보다 늦은 12/08에 변형 문항으로 시행됨.
- 실제 시간 미측정. 프로그램 입력 검증 로직을 재현한 교육용 퍼즐이며 범용 RCE·셸 획득으로 평가하지 않는다.

**판정:** Day164 / FINAL W08 3/5 **2026-12-08 완료(원격 학생 Git 코드·채팅의 실제 성공 원문·반례 학생 보고·교정 후 CS 답안에 근거, session/exit code 미확보 예외)**. W08 주간 전체 게이트는 아직 별도 평가가 남아 있다. 다음 **Day165 / FINAL W08 4/5**.
