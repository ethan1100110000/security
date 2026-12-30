# Day177 · W11 1/5 | 객체 수명과 상태 관리

**2026-12-30 · Day177 학습 회차 완료 (대체 실습 기준) · 다음 Day178 / W11 2/5**

2026-12-29 기준으로 구조체·포인터 보완, CS 문답, 단일 객체 관리 실습과 과거 기록 대조를 마쳤다. 교사가 제공한 코드로 동작을 확인했다. 계획표의 독립 메인 실습과 무힌트 재검증은 미완료다.

## 관찰과 해석

- 학습자가 제시한 layout.c와 실행 결과에서 구조체 크기는 32바이트, a~e의 오프셋은 0, 4, 8, 16, 24였다. a와 b 사이에 2바이트 패딩이 있다. 같은 오프셋을 가진 다른 자료형 조합도 가능하다.
- 구조체 복사에서 포인터 멤버의 값도 복사된다. 복사본의 포인터를 변경해도 원본 멤버는 유지된다. 이중 포인터의 역참조 단계를 혼동했다가 조건 변경 문답에서 객체의 값 변경과 호출자 포인터 변경을 구분했다.
- 객체를 가리키던 포인터가 남은 상태와 해제 후 실제 접근을 구분했다. 소유권을 완전히 넘기면 해제 책임도 넘어간다.
- 뮤텍스는 잠근 구간을 보호한다. 참조 카운팅으로 수명을 관리해도 공유 데이터의 쓰기는 따로 동기화해야 한다. 힌트 후 설명했으며 이번 단일 스레드 코드에서 동시성은 시험하지 않았다.

## 상태 전이와 실패 처리

| 시작 | 요청 | 결과 |
|---|---|---|
| EMPTY | 생성 성공 | 초기화를 마친 뒤 `obj = tmp`에서 ACTIVE로 전환 |
| EMPTY | 잘못된 초기값 | 임시 메모리 해제 후 EMPTY 유지 |
| EMPTY | 수정 또는 삭제 | 거부하고 EMPTY 유지 |
| ACTIVE | 중복 생성 또는 잘못된 수정 | 거부하고 기존 값 유지 |
| ACTIVE | 유효한 수정 | 값만 변경 |
| ACTIVE | 삭제 | 객체 해제 후 포인터를 NULL로 설정 |

학습자는 처음에 임시 포인터의 목적을 할당 성공 확인으로 설명했다. 보완 후 초기화 실패 시 전역 상태가 유지됨을 설명했다. `sizeof *tmp`는 여기서 구조체 크기인 4바이트다. 최종 반영 시점은 교사가 구분해 주었다.

## 과거 기록 대조

Day079~100 범위에서 교사가 다음 원문 세 건을 선별해 대조했다.

- [Day080](../../Day040-100/Day080/write_up.txt)과 [Day083](../../Day040-100/Day083/write_up.txt)은 해제 후 포인터를 초기화하지 않은 점을 기록했다. 이번 삭제 함수는 단일 소유 포인터를 비운다. 다른 곳에 복사된 포인터까지 갱신하지는 않는다.
- [Day084](../../Day040-100/Day084/write_up.txt)는 반복 해제를 별도 실패 사례로 기록했다. 이번에는 두 번째 삭제 요청이 거절되는지 검사했다.

## 실행 증거와 한계

학습자가 WSL 터미널에서 전달한 출력은 아래 한 줄이다. 로컬 로그 파일과 종료 코드는 직접 확인하지 않았다.

```text
PASS: 9 checks
```

검사한 항목은 빈 상태의 수정·삭제 거부, 잘못된 초기값, 0으로 생성, 중복 생성 거부, 100으로 수정, 101 거부와 값 유지, 삭제, 재삭제 거부, 42로 재생성 후 삭제다. 할당 실패 자체는 강제로 발생시키지 않았다. 별도 읽기 API는 없으며 값은 단언문에서 확인했다.

아래는 교사가 제시한 코드의 서식을 정리한 사본이다. 학습자 로컬 원본과 바이트 단위 대조는 하지 않았다. 사본을 별도 디렉터리에 lifecycle.c로 저장해 다음 명령으로 재검증했다.

```bash
gcc -std=c11 -Wall -Wextra -Werror -O0 -g -fsanitize=address,undefined -fno-omit-frame-pointer lifecycle.c -o lifecycle
ASAN_OPTIONS=detect_leaks=0 ./lifecycle
```

```text
gcc (Debian 14.2.0-19) 14.2.0
Linux x86_64
PASS: 9 checks
exit=0
```

교사 환경에서는 LeakSanitizer 실행 오류로 누수 검사를 끄고 재검증했다. WSL에 제시한 옵션은 `detect_leaks=1`이었다. 전달받은 출력만으로 누수 검사 완료를 확정하지 않는다.

## 검증 코드

```c
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>

struct Object {
    int value;
};
static struct Object *obj = NULL;

static bool valid(int v)
{
    return v >= 0 && v <= 100;
}

bool create(int value)
{
    if (obj)
        return false;
    struct Object *tmp = malloc(sizeof *tmp);
    if (!tmp)
        return false;
    if (!valid(value)) {
        free(tmp);
        return false;
    }
    tmp->value = value;
    obj = tmp;
    return true;
}

bool update(int value)
{
    if (!obj || !valid(value))
        return false;
    obj->value = value;
    return true;
}

bool delete_object(void)
{
    if (!obj)
        return false;
    free(obj);
    obj = NULL;
    return true;
}

#ifndef NDEBUG
int main(void)
{
    assert(!update(1) && !delete_object());
    assert(!create(-1) && !obj);
    assert(create(0) && obj && obj->value == 0);
    assert(!create(50) && obj->value == 0);
    assert(update(100) && obj->value == 100);
    assert(!update(101) && obj->value == 100);
    assert(delete_object() && !obj);
    assert(!delete_object());
    assert(create(42) && delete_object() && !obj);
    puts("PASS: 9 checks");
}
#endif
```

## 2026-12-30 보완 평가

- 공유 문서의 소유 참조 수는 첫 세 단계를 교정해 1 → 3 → 2 → 2 → 1 → 0으로 설명했다. 참조 반환과 객체 파괴를 구분했고 공유 데이터 수정에 뮤텍스가 필요하다고 답했다.
- 가상 기록에서 EMPTY와 ACTIVE를 구분하고 수정 실패 뒤 기존 값이 유지됨을 확인했다. 100 허용으로 두 자리 제한 가설을 기각했다. 0~100은 유력한 가설이며 모든 내부 값의 허용은 미확인이다.
- 생성과 수정의 규칙을 비교하기 위해 생성도 경계값으로 검사하고 매번 EMPTY에서 시작하도록 설계했다. 생성 성공 뒤에만 삭제하면 중복 생성 거부가 값 검사를 가리는 일을 피할 수 있다. 생성 경계값은 실제로 실행하지 않았다.
- 상태 전이 개념 평가는 보완 통과했다. 가상 사례 문답과 아래 기능 검증으로 이번 회차를 마감했다. 원래 계획의 독립 실습과 무힌트 평가를 통과한 것으로 집계하지 않는다.


## 2026-12-30 기능 검증 결과

학습자가 제안한 대로 각 생성 시험을 EMPTY에서 시작했다. 교사가 위 코드 사본으로 별도 Linux 환경에서 기존 9개 검사를 다시 실행하고, −1부터 101까지 정수 103개를 생성과 수정에 각각 적용했다. **추가 206건 모두 통과했다.** 두 함수 모두 0부터 100까지 허용했고 −1과 101을 거부했다. 생성 거부 후에는 EMPTY, 수정 거부 후에는 기존 값 42가 유지됐다. 이 결과의 적용 범위는 위 교육용 코드다.

위 코드를 `lifecycle.c`, 아래 검사를 `checks.c`로 저장해 실행했다. 추가 검사에서는 기존 main만 제외하고 assert를 다시 활성화했다.

```c
#define NDEBUG
#include "lifecycle.c"
#undef NDEBUG
#include <assert.h>

int main(void)
{
    for (int v = -1; v <= 101; ++v) {
        const bool expected = v >= 0 && v <= 100;
        assert(!obj);
        assert(create(v) == expected);
        if (expected) {
            assert(obj && obj->value == v);
            assert(delete_object());
        }
        assert(!obj);
        assert(create(42));
        assert(update(v) == expected);
        assert(obj && obj->value == (expected ? v : 42));
        assert(delete_object() && !obj);
    }
    puts("PASS: 103 create + 103 update");
    return 0;
}
```

```bash
gcc -std=c11 -Wall -Wextra -Werror -O0 lifecycle.c -o lifecycle && ./lifecycle &&
gcc -std=c11 -Wall -Wextra -Werror -O0 checks.c -o checks && ./checks
```

```text
gcc (Debian 14.2.0-19) 14.2.0
PASS: 9 checks
PASS: 103 create + 103 update
exit=0
```
