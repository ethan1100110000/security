#include <stdlib.h>

int main(void)
{
    char *a = malloc(32);
    if (!a) return 1;

    a[32] = 'A';

    free(a);
    return 0;
}
