# Day176 / W10 5/5 — 2026-12-26

**최종 상태 — 2026-12-28 Day176 완료 · W10 5/5 완료 (증빙 예외 적용)**

맥북에서 진행한 실습의 원본 제출이 어렵다는 학습자 요청에 따라 이번 회차는 당시 터미널 관찰 기록과 문답 평가로 마감했다. 아래의 중간 판정은 이 결정으로 대체한다.

## Observed work
- Main and CS oral assessments completed with remediation; delayed independent recall remains necessary.
- User terminal showed Ubuntu 22.04 x86_64, glibc 2.35, GCC 11.4, GDB 12.1.
- User compiled and ran a normal allocation lifecycle example in native and sanitizer builds. Both final runs displayed the expected array; no diagnostic was visible. Initial sanitizer output differed; cause unverified.
- ELF and storage-duration review completed with remediation.

## Plan reconciliation
The uploaded final workbook, 01_일일124, Day176 requires a blind heap assessment, ten memory-model questions, targeted Day080–084 review with original-record comparison and a new independent counterexample, evidence and weekly review. Main and CS were assessed, but targeted historical review and formal evidence requirements are not fully verified. Generic ELF review does not replace the targeted review.

## Evidence and limitations
User terminal transcript was observed; original local source and raw logs have not been uploaded or independently inspected. No new failure reproduction is claimed. Teacher supplied hints and explanations; initial recall was weak. Schedule delayed recall within existing review time.

## 2026-12-28 closing assessment
Targeted recall attempted: three partial answers and one missing historical recollection. Follow-up memory-safety questions: two correct and two partial. Final research interpretation passed with remediation. Main, CS and oral review closed; no further immediate questions.

## 최종 기록 및 증빙 범위

- 일반 빌드와 sanitizer 빌드 모두 마지막 실행에서 예상한 배열을 출력했다. 당시 화면에 진단 메시지가 없었다는 관찰만 확인했다. 첫 실행의 출력 차이는 원인을 확정하지 못했다.
- 가상 메모리와 ELF 복습은 설명을 보완한 뒤 통과했다. 지정 과거 기록 회상에서는 세 답변이 부분적이었고 한 항목은 회상하지 못했다. 후속 네 문항은 정답 두 개, 부분 정답 두 개였다.
- 원본 코드·실행 로그 제출과 Day080~084 원문 직접 대조 확인은 이번 완료 조건에서 면제했다. 원본 검증이나 독립 재시험을 수행한 것으로 집계하지 않는다. 별도 제출 없이 다음 회차는 Day177 / W11 1/5로 진행한다.
