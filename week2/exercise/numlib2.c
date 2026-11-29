#include "numlib.h"
#include <stdint.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>



void skipspaces(FILE *f) {
  while (1) {
    int c = fgetc(f);
    if (!isspace(c)) {
      if (c != EOF) {
        ungetc(c, f);
      }
      return;
    }
  }
}



int read_uint_ascii(FILE *f, uint32_t *out) {
    int c = fgetc(f);

    if (c ==EOF) {
        return EOF;
    }

    if (!isdigit(c)){
        ungetc(c,f);
        return 1;
    }


    uint32_t result=0;
    while(isdigit(c)){
        result = 10*result + (c-48);
        c = fgetc(f);
    }


    if( c!= EOF){
        ungetc(c,f);
    }

    *out = result;
    return 0;

}   

