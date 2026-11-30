#include "numlib2.h"
#include <assert.h>
#include <stdio.h>
#include <stdint.h>

void test_read_write_uint_ascii(void) {
    uint32_t x;
    int r;

    while ((r = read_uint_ascii(stdin, &x)) == 0) {

        printf("read: %u\n", x);

        printf("written: ");
        if (write_uint_ascii(stdout, x) != 0) {
            printf("error writing number\n");
            return;
        }

        printf("\n");

        skipspaces(stdin);
    }

    if (r == EOF) {
        printf("reached end of file\n");
    }
    else {
        printf("invalid input\n");
    }
}

void test_read_write_uint_le(void) {
    uint32_t x;
    int r;

    while ((r = read_uint_le(stdin, &x)) == 0) {

        printf("read: %u\n", x);
        
        printf("written: ");
        if (write_uint_le(stdout, x) != 0) {
            printf("error writing number\n");
            return;
        }
        
        printf("\n");
    }

    if (r == EOF) {
        printf("reached end of file\n");
    }
    else {
        printf("invalid input\n");
    }
}

int main(void) {
    test_read_write_uint_le();
    return 0;
}