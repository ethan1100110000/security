#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <gnu/libc-version.h>

__attribute__((noinline))
static void checkpoint(int mode, int stage, void **slots)
{
    __asm__ volatile("" : : "r"(mode), "r"(stage), "r"(slots) : "memory");
}

int main(int argc, char **argv)
{
    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '3' || argv[1][1])
        return 2;

    int mode = argv[1][0] - '0';
    void *slots[9] = {0};
    uintptr_t saved[9] = {0};
    const size_t sizes[4][9] = {
        {24, 16, 24},
        {24, 25, 32},
        {32, 32, 32, 32, 32, 32, 32, 32, 32},
        {0x500, 24}
    };
    const int counts[] = {3, 3, 9, 2};
    const int order[4][8] = {
        {0, 2, 1},
        {0, 1, 2},
        {0, 1, 2, 3, 4, 5, 6, 7},
        {0}
    };
    const int release_count[] = {3, 3, 8, 1};

    for (int i = 0; i < counts[mode]; ++i) {
        slots[i] = malloc(sizes[mode][i]);
        if (!slots[i]) goto fail;
        saved[i] = (uintptr_t)slots[i];
    }
    checkpoint(mode, 0, slots);

    for (int i = 0; i < release_count[mode]; ++i) {
        int n = order[mode][i];
        free(slots[n]);
        slots[n] = NULL;
    }
    checkpoint(mode, 1, slots);

    const size_t first[] = {24, 25, 32, 0x500};
    const size_t second[] = {24, 24, 0, 0};
    void *d = malloc(first[mode]);
    if (!d) goto fail;
    slots[0] = d;
    void *e = NULL;
    if (second[mode]) {
        e = malloc(second[mode]);
        if (!e) goto fail;
        slots[1] = e;
    }
    checkpoint(mode, 2, slots);
    printf("glibc=%s mode=%d\n", gnu_get_libc_version(), mode);
    for (int i = 0; i < counts[mode]; ++i) {
        if ((uintptr_t)d == saved[i]) printf("d reused original slot %d\n", i);
        if (e && (uintptr_t)e == saved[i]) printf("e reused original slot %d\n", i);
    }

    for (int i = 0; i < 9; ++i) free(slots[i]);
    return 0;
fail:
    for (int i = 0; i < 9; ++i) free(slots[i]);
    return 1;
}
