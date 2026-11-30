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

// Read unsigned integer in base-10 ASCII format from the given file.
// Stores the resulting number in the location pointed to by 'out'.
// Stops at the first non-digit character, which is left unread. Returns nonzero
// on failure. Fails if no digits are read before a non-digit is encountered.
// Returns EOF if the first character read results in EOF.


int read_uint_ascii(FILE *f, uint32_t *out){
  int c = fgetc(f);

  if (c == EOF) {
    return EOF;
  }


  else if (isdigit(c)) {
    int result = 0;
    while (isdigit(c)) {
      int digit = c - 48;
      result = result * 10 + digit; 
      c = fgetc(f);
    }
    if (!isdigit(c) && c!= EOF) {
        ungetc(c, f);
      }
    *out = result;
    return 0;
  }
  else {
    return 1;
  }
}

// Write the provided integer in base-10 ASCII format to the given
// file. Returns 0 on success.

int write_uint_ascii(FILE *f, uint32_t x) {
  int digits[10];
  int count = 0;

  if (x == 0){
      if(fputc(48,f) == EOF) {
        return 1;
      }
      return 0;
  }

  while (x > 0) {
    int digit = x % 10;
    digits[count] = digit;
    count++;
    x = x / 10;
  }
  for (int i = count - 1; i >= 0; i--){
    if (fputc(digits[i] + 48,f) == EOF) {
      return 1;
    }
  }
  return 0;
}

int write_uint_le(FILE *f, uint32_t x) {
  for (int i = 0; i < 4; i++) {

        // Extract the byte at position i using bitwise operators
        int b = (x >> (i*8)) & 0xFF;
        // Write that byte to the file using fputc
        if (fputc(b, f) == EOF) {
          return 1;
        }
    }
    return 0;
}

// Read little-endian 32-bit integer from given file.
// Returns 0 on success.
int read_uint_le(FILE *f, uint32_t *out) {
    // Read 4 bytes using fgetc()
    int b0 = fgetc(f);
    if (b0 == EOF){
      return EOF;
    }
    int b1 = fgetc(f);
    int b2 = fgetc(f);
    int b3 = fgetc(f);

    // Check whether reading failed (EOF)
    if (b1 == EOF || b2 == EOF || b3 == EOF){
      return 1;
    }
    // Combine the 4 bytes into one uint32_t
    // using bitwise operators
    int b[4] = {b0,b1,b2,b3};
    uint32_t result = 0;
    for (int i = 0 ; i < 4; i++){
      result |= ((uint32_t)b[i] << (i * 8));
    }

    // Store the result in *out
    *out = result;
    return 0;
}

