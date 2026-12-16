#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

__attribute__((noinline)) static void checkpoint(int phase)
{
    (void)phase;
}

int main(int argc, char **argv)
{
    if (argc != 2 || argv[1][0] < '1' || argv[1][0] > '4'
        || argv[1][1] != '\0') {
        fprintf(stderr, "usage: %s 1|2|3|4\n", argv[0]);
        return 2;
    }

    int scenario = argv[1][0] - '0';
    size_t request = scenario <= 2 ? 0x20 : 0x500;
    void *a = malloc(request);
    void *b = scenario <= 2 ? malloc(request) : NULL;
    void *guard = scenario != 4 ? malloc(0x20) : NULL;
    if (!a || (scenario <= 2 && !b) || (scenario != 4 && !guard)) {
        free(a);
        free(b);
        free(guard);
        return 1;
    }

    uintptr_t old_a = (uintptr_t)a;
    uintptr_t old_b = (uintptr_t)b;
    checkpoint(1);

    free(a);
    a = NULL;
    if (b) {
        free(b);
        b = NULL;
    }
    checkpoint(2);

    void *d = malloc(request);
    if (!d) {
        free(guard);
        return 1;
    }
    checkpoint(3);

    printf("scenario=%d request=%zu reused_a=%d reused_b=%d\n",
           scenario, request,
           (uintptr_t)d == old_a,
           old_b != 0 && (uintptr_t)d == old_b);
    free(d);
    free(guard);
    return 0;
}
