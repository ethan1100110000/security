# Day171 / FINAL W09 5/5 — Local heap diagnostic assessment

새 소스 비공개 로컬 ELF. x86-64 Linux PIE, stripped, 최대 요구 GLIBC_2.34. 입력은 세 모드 0, 1, 2뿐이며 외부 시스템에 접속하지 않는다. 목표는 결함의 독립 진단과 수정 제안이며 익스플로잇 구현이 아니다.

## 준비

```bash
base64 -d catalog.elf.xz.b64 | xz -d > catalog.elf
chmod +x catalog.elf
echo '09ff34f4cab9753ef3c2eed5746c208d6d388a8e41e2d07061afa153e506d205  catalog.elf' | sha256sum -c -
file catalog.elf
```

## 평가 순서

1. 정적 분석으로 할당·해제·접근 경로 및 모드별 함수 호출 순서를 먼저 추정한다. 메모리 객체/포인터 관계를 손으로 그린다.
2. 각 모드를 실행하고 실제 동작과 종료값을 기록한다. 정상 종료만으로 안전하다고 판정하지 않는다.
3. debugger 또는 disassembly의 독립 관찰로 가설을 검증하고 오류가 발생하는 조건, 위치 및 수명/경계 구분을 설명한다.
4. 정상 대조 조건 하나 이상과 비교하고 수정 원칙 및 진단 한계를 독립 설명한다.

학생에게 사전 정답과 소스는 제공하지 않는다. 교사는 native 및 별도 ASan 빌드의 모드별 통제 실행을 사전 확인했으나 학생 증거로 사용하지 않는다. 정확한 소스/ASan 진단은 최초 독립 분석 후 대조 자료로 제공할 수 있다.
