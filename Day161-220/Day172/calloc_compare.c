#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <malloc.h>
#include <gnu/libc-version.h>

int main(int argc, char **argv)
{
    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '3' || argv[1][1])
        return 2;

    int mode = argv[1][0] - '0';
    const size_t a_size[] = {24, 24, 24, 25};
    const size_t b_size[] = {24, 24, 25, 32};
    const size_t c_size[] = {24, 24, 24, 32};

    void *a = malloc(a_size[mode]);
    void *b = malloc(b_size[mode]);
    if (!a || !b) {
        free(a);
        free(b);
        return 1;
    }

    uintptr_t a_addr = (uintptr_t)a;
    uintptr_t b_addr = (uintptr_t)b;
    size_t a_usable = malloc_usable_size(a);
    size_t b_usable = malloc_usable_size(b);

    if (mode == 1 || mode == 3) {
        free(b);
        free(a);
    } else {
        free(a);
        free(b);
    }
    a = b = NULL;

    void *c = calloc(1, c_size[mode]);
    if (!c) return 1;

    uintptr_t c_addr = (uintptr_t)c;
    printf("glibc=%s mode=%d\n", gnu_get_libc_version(), mode);
    printf("request a=%zu b=%zu c=%zu\n", a_size[mode], b_size[mode], c_size[mode]);
    printf("usable a=%zu b=%zu c=%zu\n", a_usable, b_usable, malloc_usable_size(c));
    printf("a=%#llx b=%#llx c=%#llx\n",
           (unsigned long long)a_addr, (unsigned long long)b_addr,
           (unsigned long long)c_addr);
    printf("reused=%s\n", c_addr == a_addr ? "A" : c_addr == b_addr ? "B" : "OTHER");

    free(c);
    return 0;
}
