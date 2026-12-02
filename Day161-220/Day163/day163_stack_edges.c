#define _GNU_SOURCE
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DEST_CAP 16U

__attribute__((noinline))
static void case_index(const char *src) {
    char dst[DEST_CAP];
    size_t n = strlen(src);
    if (n > sizeof dst) {
        puts("rejected: index");
        return;
    }
    memcpy(dst, src, n);
    dst[n] = '\0';
    printf("index: %s (n=%zu)\n", dst, n);
}

__attribute__((noinline))
static void case_term(const char *src) {
    char dst[DEST_CAP];
    strncpy(dst, src, sizeof dst);
    printf("term: length=%zu\n", strlen(dst));
}

__attribute__((noinline))
static void case_narrow(const char *src) {
    char dst[DEST_CAP];
    size_t n = strlen(src);
    uint8_t checked = (uint8_t)n;
    if (checked > sizeof dst) {
        puts("rejected: narrow");
        return;
    }
    memcpy(dst, src, n);
    printf("narrow: copied=%zu\n", n);
}

int main(int argc, char **argv) {
    if (argc != 3) {
        fprintf(stderr, "usage: %s <index|term|narrow> <ASCII-string>\n", argv[0]);
        return 1;
    }
    if (strcmp(argv[1], "index") == 0) case_index(argv[2]);
    else if (strcmp(argv[1], "term") == 0) case_term(argv[2]);
    else if (strcmp(argv[1], "narrow") == 0) case_narrow(argv[2]);
    else {
        fputs("unknown mode\n", stderr);
        return 1;
    }
    return 0;
}
