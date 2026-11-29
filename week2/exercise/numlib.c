#include "numlib.h"
#include <stdio.h>
#include <ctype.h>

int get_number(void) {
    int result = 0;
    int c = get_digit();
    while (c != -1){
        result = result * 10+c;
        c = get_digit();
    }
    return result;
}

int get_digit(void) {
  int c = getchar();
  if (isdigit(c)) {
    return c - 48;
  } else {
    return -1;
  }
}
