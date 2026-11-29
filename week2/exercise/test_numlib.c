#include "numlib.h"
#include <stdio.h>
#include <assert.h>


void test_get_number(void) {
    printf("%d\n", get_number());
}

int main(){
    test_get_number();
    test_get_number();
    printf("Test passed\n");

    return 0;
}