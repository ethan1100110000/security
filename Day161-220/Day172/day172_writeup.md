# Day172 / FINAL W10 1/5 — glibc allocator 버전 비교

- 실습일: 2026-12-22
- 사용자 환경: Ubuntu glibc 2.35-0ubuntu3.13, GCC 11.4.0, x86-64 ([환경 원문](environment.txt)).
- 교사 별도 환경: Debian glibc 2.41, GCC 14.2.0, x86-64. 학생이 두 버전을 모두 직접 실행한 것으로 기록하지 않는다. Docker 설치는 하지 않았다.
- 학생 Git 커밋 [e5f2847](https://github.com/ethan1100110000/security/commit/e5f2847428fd50c77f8b63695afdff3e276eb345).

## 재현 및 결과

교사 제공 [allocator_compare.c](allocator_compare.c)에서 정상 범위의 malloc/free와 새 할당만 수행하고, 해제 전에 저장한 정수 주소로 반환 주소의 일치 여부를 비교한다. 해제된 객체를 역참조하지 않는다.

```bash
gcc -Wall -Wextra -g -O0 allocator_compare.c -o allocator_compare
for i in 0 1 2 3; do
    ./allocator_compare "$i"
done
gcc -g -O0 calloc_compare.c -o calloc_compare
./calloc_compare 0
```

| 모드 | a/b/c 요청 | 해제 순서 | 학생 사전 예상 | glibc 2.35 학생 | glibc 2.41 교사 |
| --- | --- | --- | --- | --- | --- |
| 0 | 24/24/24 | a→b | B | B | B |
| 1 | 24/24/24 | b→a | A | A | A |
| 2 | 24/25/24 | a→b | A | A | A |
| 3 | 25/32/32 | b→a | A | A | A |

원문: [학생 2.35](glibc235_results.txt), [교사 2.41](glibc241_teacher_results.txt). 두 환경에서 요청 24→usable 24, 25/32→usable 40을 실측했다. 학생은 네 조건을 모두 독립 예상한 후 직접 실행하고 원본 로그를 커밋했다.

### 정상 조건 변경

학생이 [calloc_compare.c](calloc_compare.c)를 작성(교사가 안내한 단일 호출 변경)해 마지막 할당만 calloc으로 바꿨다. 동일한 mode 0에서 glibc 2.35는 OTHER, 별도의 2.41 교사 실행은 B를 반환했다.

- [학생 원본](glibc235_calloc.txt), [교사 원본](glibc241_calloc_teacher.txt)
- 공식 변경 이력: [glibc Bug 25183, 2.41에서 calloc tcache 지원 추가](https://sourceware.org/pipermail/glibc-bugs/2025-February/058905.html), [upstream commit 226e3b0 — calloc 할당 경로 변경](https://sourceware.org/pipermail/glibc-cvs/2024q4/086756.html).
- 초기 Safe-Linking 설계의 보호 목표는 [upstream 변경 이력](https://sourceware.org/pipermail/glibc-cvs/2020q1/069221.html)에서 확인. allocator 연결 구조 보호와 C 객체의 수명 안전성은 별개이며 정상 할당 결과가 같아도 내부 구현 전체가 동일하다고 단정하지 않는다.
- 학생은 설명을 회상하여 calloc의 버전별 tcache 사용 차이를 바르게 설명했다. 이번 결과는 해당 조건의 주소 재사용 관찰이며, 모든 환경의 보장이나 다른 allocator 검증 경로 전체의 직접 실측이 아니다. 두 버전 태그별 전체 malloc.c 원문 비교 및 GDB 내부 상태 전문은 미수행; 공식 변경 이력과 실행 결과를 대조한 범위로 한정한다.

## CS 및 지연복습

- XOR와 shift의 일반적 의미 설명. 산술 값은 교사가 계산했고 학생은 오른쪽 shift의 정보 손실을 최초 혼동했다가 교정받았다. 독립 산술 및 새 조건의 실측 재검증은 미완료; Day173 실제 코드 분석에 편입.
- Day166/W08 D+7: 원래 길이와 축소된 검사값의 자료형 불일치를 학생이 찾아냈으나 안전한 수정에서 축소 이후 확장과 원래 길이 검사를 혼동해 교정했다. 개념 보완 일부 수행, 새 조건의 독립 검증 및 나머지 영역은 미완료. E02 공식 평가 미통과 유지.
- Day080~084 복습의 범위는 allocator 보호와 수명 보장의 차이·버전 전제 개념 연결. 학생의 과거 Git 원본 직접 대조는 오늘 미확보. 이후 관련 실험에 편입.
- 사용자 의견: 짧은 개념 문제 및 손계산을 반복하기보다는 바이너리 실제 분석/동적 실측과 필요한 개념 교정을 연결할 것. 검증 수준을 낮추거나 과제를 건너뛰지는 않는다.

## 판정

Day172 학습 회차 마감. 사용자 환경/소스/원본 로그, 최초 무힌트 4조건 예측 및 실제 결과 확보. **W09의 누락된 정상 할당·재사용 예측 및 주소 관찰 네 조건의 증빙 보완**으로 인정한다. 다만 기존 fastbin/unsorted 등 내부 상태 원본과 정식 독립 평가의 모든 요건이 충족된 것은 아니므로 W09 전체 정식 통과로 바꾸지 않는다. W08/E02 독립 평가도 미통과 유지. 정확한 교사/학생 실행 구분, 소스 비교 한계, CS·지연복습 미해결 항목을 유지한다.

다음: Day173 / W10 2/5. 비트 연산의 의미를 실제 교육용 코드의 정적·동적 검증에 연결하고 미해결 CS/독립 검증을 함께 추적.
