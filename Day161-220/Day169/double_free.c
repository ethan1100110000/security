#include <stdlib.h>

int main(void)
{
    char *a = malloc(32);
    if (!a) return 1;

    char *b = a;
    free(a);
    b = NULL;

    free(b);
    free(a);

    return 0;
}
