#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { CAP = 64, OFFSET = 48 };

static int fits(size_t offset, size_t length)
{
    return offset <= CAP && length <= CAP - offset;
}

static int apply(char mode, size_t n)
{
    char data[CAP] = {0};
    fprintf(stderr, "request offset=%d length=%zu\n", OFFSET, n);
    if (mode == 'A' && !fits(OFFSET, n)) {
        fputs("request rejected\n", stderr);
        return 2;
    }
    if (mode == 'B')
        assert(fits(OFFSET, n));

    fputs("enter writer\n", stderr);
    if (!fits(OFFSET, n)) {
        fputs("writer: invalid range\n", stderr);
        abort();
    }
    memset(data + OFFSET, 'X', n);
    printf("written=%zu last=%d\n", n, data[CAP - 1]);
    return 0;
}

int main(int argc, char **argv)
{
    if (argc != 3 || strlen(argv[1]) != 1 || !strchr("ABC", argv[1][0])
        || (strcmp(argv[2], "16") && strcmp(argv[2], "17")))
        return 64;
    return apply(argv[1][0], strcmp(argv[2], "16") ? 17 : 16);
}
