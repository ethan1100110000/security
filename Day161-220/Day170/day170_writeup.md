# Day170 / FINAL W09 4/5 — ASan과 기본 빌드 비교

- 실제 수행일: 2026-12-18
- 목표: 동일한 소스에서 오류 발생, 검출·종료, 메모리 변경을 구분하고 ASan shadow memory의 범위 및 한계를 설명한다.
- 학생이 직접 컴파일·실행·GDB 관찰·경계 조건 변경 및 원본 로그를 Git에 제출했다. 학생 커밋 [5c80d53](https://github.com/ethan1100110000/security/commit/5c80d53bd49c8fcab6d2d91ae996692347f5a9a3) 전문 확인.
- 실험 코드와 재현 명령은 교사가 제공했다. 정확한 gcc/glibc 버전의 새 출력 및 빌드 명령 전문은 미확보. 이전 실습의 glibc 2.35는 참고 환경이지 이번 실행에서 재측정한 버전이 아님.

## 재현

Day169의 동일 소스와 기존 ASan 원본을 사용한다. Day170에서 실행할 명령:

```bash
for f in uaf double_free heap_overflow; do
    gcc -g -O0 ../Day169/$f.c -o "${f}_native"
done
ulimit -c 0
for f in uaf double_free heap_overflow; do
    { ./"${f}_native"; echo "exit=$?"; } > "${f}_native.txt" 2>&1
done

sed 's/a\[32\]/a[31]/' ../Day169/heap_overflow.c > heap_boundary_ok.c
gcc -g -O0 -fsanitize=address heap_boundary_ok.c -o heap_boundary_ok
{ ./heap_boundary_ok; echo "exit=$?"; } > boundary_asan.txt 2>&1
```

## 실측 비교

| 항목 | Day169 ASan 원본 | Day170 native 원본 | 관찰 결론 |
| --- | --- | --- | --- |
| UAF | [heap-use-after-free](../Day169/uaf_asan.txt) | [출력 문자, exit=0](uaf_native.txt) | 초기 문자 A와 다른 출력, 정상 종료가 수명 위반 부재를 보장하지 않음 |
| Double Free | [double-free](../Day169/double_free_asan.txt) | [glibc tcache double-free, exit=134](double_free_native.txt) | ASan 없이도 해당 allocator 검사에서 검출 |
| Heap Overflow | [heap-buffer-overflow](../Day169/heap_overflow_asan.txt) | [exit=0](heap_overflow_native.txt) | native에서는 오류 종료하지 않았으며 아래에서 실제 쓰기를 검증 |

UAF 출력은 GitHub UTF-8 조회에서 대체 문자로 표시됐다. 원래의 단일 바이트 값을 추측하지 않는다. 해제된 영역의 기존 내용이 바뀌었을 가능성을 학생이 설명했으나 어떤 데이터가 덮었는지는 이번 실험에서 별도 원시 덤프로 확인하지 않았다. ASan의 3개 기존 로그는 별도 실행이고 `ABORTING`으로 끝나며, 숫자 종료코드는 Day169에서 보존되지 않았다.

## GDB 전후 값 검증

[학생이 제출한 원본 gdb_overflow.txt](gdb_overflow.txt) 확인. `heap_overflow.c:8`의 쓰기 직전/직후:

```text
$1 = 0x5555555592a0
$2 = 0x5555555592c0
0x5555555592c0:  0x00
10      free(a);
0x5555555592c0:  0x41
```

같은 native 실행에서 할당 주소와 접근 주소 차이는 32바이트. 요청 크기 32의 경계 바로 밖에 실제 1바이트가 기록됐다. 별도의 Day169 ASan 실행에서는 `0x503000000040` 시작, `0x503000000060` 쓰기 시도 진단. 이 주소는 다른 프로세스·allocator 구성의 관찰 비교이며 실행 간 주소 동일성을 전제하지 않는다. ASan 진단만으로 실제 쓰기 완료를 단정하지 않는다.

### 경계 조건 변경

[heap_boundary_ok.c](heap_boundary_ok.c)는 학생이 안내받은 조건 변경으로 32바이트 할당의 마지막 유효 인덱스(31)에 쓰도록 수정했다. [boundary_asan.txt](boundary_asan.txt) 원문 `exit=0` 확인. 동일한 ASan 빌드에서 기존 경계 밖 접근과 새 경계 안 접근을 비교. 이것은 해당 실험 결과이며 모든 코드 경로의 안전성 증명은 아님.

## CS: Shadow Memory 및 오류 검출 범위

- 학생은 writable mapping과 객체 단위 접근 허용 범위의 차이를 설명했다. CPU/MMU가 일반 C 할당 객체의 크기를 인지해 검사하지 않는다는 점과 sanitizer의 별도 메모리 유효성 검사 구분.
- 13바이트 예제의 shadow byte 그룹 개수를 처음 1개로 오답. 교정 후 새로운 21바이트 조건에서 3개, 마지막 값 `0x05`, 최초 범위 밖 인덱스 21을 모두 정답.
- Day169 원본 ASan 로그의 32바이트 영역에 대응하는 4개 shadow byte를 설명하고, 범례 확인을 통해 `fd`는 해제 영역, `fa`는 heap redzone, `00`은 주소 접근 가능 상태라는 점 이해.
- 새 객체에 의해 해당 주소의 접근 가능 상태가 회복된 상황에서는 기존의 수명이 지난 포인터를 항상 검출할 수 없다고 개념적으로 답변. 실제 재사용 실험으로 확인한 것은 아님.
- 학생 최초 답변은 힌트와 교정이 필요한 부분이 있었고, 이를 무힌트 독립 숙달으로 과장하지 않는다.

## 복습

- Day167/168 D+2 (12/18): 새로운 조건의 size class 32/48/48, tcache 재사용 순서, 인접할당으로 top 병합 방지 이유를 노트 없이 3/3 정답. 개념·손 추적 통과; 별도 새 동적 실험은 시행하지 않음.
- Day079~085 중 Day084의 이전 allocator 오류 검출 논의를 오늘 결과와 대조. 교사 측 [Day084 원본](../../Day040-100/Day084/write_up.txt)에서 double-free/SIGABRT 기록 확인. 학생은 검출 주체 질문에 설명을 받고 glibc allocator라고 판정했고, ASan과 검사 범위가 다름을 답했다. 학생 직접 grep 수행·원본 재열람은 확인되지 않음.

## 판정

학습 회차 마감. 원격 학생 커밋의 5개 실행 기록과 GDB 전후 실제 바이트, 수정 소스 확인으로 증빙이 개선되었다. 다만 실험 설계와 수정 명령에 교사 도움이 있었으며, 정확한 새 환경·빌드 transcript, 독립적인 추가 실측 및 학생의 과거 원본 직접 대조가 미확보이므로 FINAL 전체 엄격 증빙 충족 및 W09 정식 게이트 통과로 표기하지 않음. Day166 W08/E02 미통과 유지. 시간 미측정.

다음: Day171 / W09 5/5 — 새 로컬 힙 문제 블라인드 분석(손 그림, debugger 검증, 수정 원칙 및 설명), 주간 평가와 Day169 D+2 만기 확인.
