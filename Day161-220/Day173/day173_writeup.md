# Day173 / FINAL W10 2/5 — 비트연산 모델 독립 정적·동적 검증

- 학습일: 2026-12-22 (당일 두 번째 회차)
- 학생 원격 커밋: [f027c17](https://github.com/ethan1100110000/security/commit/f027c1771913f85ee5e97cc824f526fe08ee63e1). 실행·어셈블리·바이너리 식별 원본 3개를 확인했다.
- 대상: 교사가 배포한 [bitmodel.elf.xz.b64](bitmodel.elf.xz.b64), 커밋 `9107d5dd68dd30c7a592d54960caee3791f28fa7`. x86-64 stripped PIE, 학생 [binary_info.txt](binary_info.txt)의 SHA-256 `eb931a8d5af2f58c549411b0221a32f8f7733374bec27959bc487afeed31ef5b`가 배포 시 값과 일치.
- 일반 정수의 XOR/shift, 자료형 및 복원 가능성을 검증하는 교육용 모델. 실제 allocator 포인터의 재구성·검증 또는 보호기법의 완전한 안전성 평가와 동일하지 않다.

## 최초 독립 분석

학생은 Ghidra에서 하나의 0/1/2 인자를 받아 배열 원소를 사용하고, 첫 함수로 비트연산 후 다른 함수로 복원을 시도하는 흐름을 독립 추적했다. 하위 정보가 잘리기 때문에 mode 0의 0x1240만 원본으로 복원되며 다른 두 경우는 복원되지 않는다고 먼저 예측했다. 예상 match 순서 yes/no/no.

## 실행 증거

[results.txt](results.txt), 학생 로컬 원본 확인:

| 입력 | 변환 결과 | 복원 결과 | match |
| --- | --- | --- | --- |
| 0x1240 | 0x118 | 0x1240 | yes |
| 0x1247 | 0x118 | 0x1240 | no |
| 0x8ab9 | 0x897 | 0x8ab0 | no |

세 조건 모두 사전 match 예측과 동일. 서로 다른 첫 두 입력이 같은 변환 결과를 갖는 것은 정보 손실의 관찰 증거이다.

## 코드 근거

학생 [instructions.txt](instructions.txt)의 관련 명령:

```text
1156: shr eax,0x4
1159: xor eax,DWORD PTR [rbp-0x8]
116b: xor eax,DWORD PTR [rbp-0x8]
116e: shl eax,0x4
```

관련 없는 초기화/기타 명령은 별도로 존재한다. 32비트 레지스터와 피연산자 폭, XOR 전후의 shift 순서를 해석한다. 손실된 비트는 값의 자료형을 나중에 넓혀도 복원할 수 없다는 질문에 학생이 정답. 교사는 32비트 피연산자 폭을 설명했으므로 이를 학생 최초 독립 답안으로 기록하지 않는다.

## 재현

```bash
base64 -d bitmodel.elf.xz.b64 | xz -d > bitmodel.elf
chmod +x bitmodel.elf
for i in 0 1 2; do ./bitmodel.elf "$i"; done | tee results.txt
objdump -d -M intel bitmodel.elf | grep -E '\b(shr|shl|xor)\b' | tee instructions.txt
sha256sum bitmodel.elf > binary_info.txt
file bitmodel.elf >> binary_info.txt
```

실제 학생은 Ghidra 독립 분석, native 실행, objdump 관련 명령 추출 및 해시/ELF 식별을 수행했다. 별도 GDB 레지스터 추적 전문과 종료코드 수치는 미보존.

## CS·보완·한계

- Day172 shift 정보 손실 최초 오답을 새 바이너리에서 무힌트 예측/직접 실행으로 재검증했다. 결과 증거 확보, 단순 반복 계산 대신 실제 코드 적용 방식 유지.
- W08 길이 변환의 정보 손실 원리를 새 타입/연산 질문에 연결하여 학생 정답 확인. 원래 길이 검사 수정의 독립 적용 전체 및 Day166 D+7 나머지·E02 정식 평가를 대체하지 않는다.
- 학생은 일반 모델 결과로 보호기법 전체가 검증되는 것은 아니라고 답했으나, 실제 allocator와 일반 정수 모델의 실험 범위 차이는 교사가 명확히 설명했다.
- FINAL Day173의 실제 allocator 고유 구조 직접 검증 및 과거 Day080~084 학생 원본 직접 대조는 미확보. 이 일반 모델의 성공을 실제 allocator 전체의 검증으로 과장하지 않는다. 이후 정상 allocator 상태 추적 및 근거 검토에 연결할 것.

**판정:** 학습 회차 마감. 미지 교육용 바이너리 정적 분석과 match 3/3 사전 예측, 실행·어셈블리·해시 원본이 확인되어 개념 독립 적용이 개선됐다. 엄격 전체 과제·주차 게이트는 일부 보완 필요. W08/E02 및 W09 정식 평가 상태 유지. 실제 학습 시간 미측정.

다음 Day174 / W10 3/5. 정상 allocator 상태의 직접 관찰 및 네 새 조건의 메모리 근거 대조, 기존 미해결 증빙과 만기 복습을 연계.
