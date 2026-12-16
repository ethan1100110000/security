#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <inttypes.h>
#include <malloc.h>

__attribute__((noinline)) static void checkpoint(int step)
{
    printf("checkpoint %d\n", step);
}

int main(void)
{
    void *a = malloc(0x18);
    void *b = malloc(0x19);
    void *c = malloc(0x20);
    if (!a || !b || !c) {
        free(a); free(b); free(c);
        return 1;
    }

    printf("a=%p request=%#x usable=%zu\n", a, 0x18, malloc_usable_size(a));
    printf("b=%p request=%#x usable=%zu\n", b, 0x19, malloc_usable_size(b));
    printf("c=%p request=%#x usable=%zu\n", c, 0x20, malloc_usable_size(c));
    uintptr_t old_b = (uintptr_t)b;
    uintptr_t old_c = (uintptr_t)c;
    checkpoint(1);

    free(b); b = NULL;
    free(c); c = NULL;
    checkpoint(2);

    void *d = malloc(0x19);
    if (!d) { free(a); return 1; }
    printf("d=%p reused_b=%d reused_c=%d\n",
           d, (uintptr_t)d == old_b, (uintptr_t)d == old_c);
    checkpoint(3);

    free(d);
    free(a);
    return 0;
}
