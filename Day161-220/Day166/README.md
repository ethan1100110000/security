# Day166 / FINAL W08 5/5 — 블라인드 평가

신규 교육용 로컬 ELF 2개. 소스 및 정답 제외. Linux x86-64, GLIBC 2.34 이상. 네트워크 연결 불필요. 실제 서비스 또는 데이터가 아닌 교육용으로 한정한다.

## 시작

```bash
bash unpack.sh
bash record.sh
./day166_a.elf
echo $?
```

별도 실행은 `bash record.sh ./day166_b.elf` 등으로 기록 가능하다. 기록 셸은 exit로 종료한다. 기존 세션 파일은 append한다.

## 평가 및 제출

각 바이너리의 입력 계약, 상태/분기표, 보호기법, 원인 가설, 재현 입력과 실제 출력, 코드 및 동적 근거, 조건 하나를 바꾼 반례, 관찰의 한계, 방어 방법을 기록한다. 첫 분석은 무힌트로 수행한다. 도구 실패는 오류 원문을 남긴다. 원인 분석 및 통제 재현용으로 임의 코드 실행 목표는 포함하지 않는다.

CS 및 복습은 FINAL 엑셀 Day166과 W08 게이트를 따른다. 실제 학생 로그 및 Git SHA 확보 전에는 완료 처리하지 않는다.

빌드: GCC 14.2 x86-64 Linux, -O1 -fno-inline -fno-omit-frame-pointer -fstack-protector-all -fPIE -pie -Wl,-z,relro,-z,now,-z,noexecstack -s. 교사 측 검증은 학생 평가 증거가 아니다.
