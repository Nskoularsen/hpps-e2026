#include "numlib2.h"
#include <assert.h>
#include <stdio.h>
#include <stdint.h>

void test_read_uint_ascii(void){
    uint32_t x;
    int r;

    while((r = read_uint_ascii(stdin, &x)) == 0) {
        printf("read: %u\n",x);
        skipspaces(stdin);
    }

    if (r == EOF){
        printf("reached end of file");
    }

    else {
        printf("invalid input");
    }
}

int main(void){
    test_read_uint_ascii();
    return 0;
}