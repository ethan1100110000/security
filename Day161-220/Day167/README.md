# Day167 / FINAL W09 1/5 — glibc allocator 관찰

소스 공개, 정상 malloc/free 관찰 실험. 대상 프로그램은 할당된 객체의 수명을 준수하며 해제된 객체에 접근하지 않는다. 주소 재사용은 정수로 저장한 주소 표현을 비교한다.

## 환경 및 빌드

```bash
getconf GNU_LIBC_VERSION
ldd --version | head -n 1
gcc --version | head -n 1
uname -m
gcc -g -O0 -Wall -Wextra -fno-omit-frame-pointer heap167.c -o heap167
```

실행 전에 요청 크기, 실제 확보 용량 및 정렬, 해제 순서와 다음 할당 결과를 예상한다. 이후 프로그램 출력 및 GDB의 checkpoint 전후 allocator 상태를 비교한다. 구체적인 내부 구조는 설치된 glibc 버전의 소스와 대조한다. 정상 조건 하나를 변경하여 반례를 기록한다. record.sh는 강제하지 않으며 원시 출력과 변경 코드, Git 증빙을 보존한다.

Day168은 별도 과제이며 Day167 학습 완료 후 시작한다.
