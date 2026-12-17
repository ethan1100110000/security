#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *a = malloc(32);
    char *b = a;

    a[0] = 'A';

    free(a);
    a = NULL;

    printf("%c\n", b[0]);

    return 0;
}
