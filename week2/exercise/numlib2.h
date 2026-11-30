#include <stdint.h>
#include <stdio.h>


// Read unsigned integer in base-10 ASCII format from the given file.
// Stores the resulting number in the location pointed to by 'out'.
// Stops at the first non-digit character, which is left unread. Returns nonzero
// on failure. Fails if no digits are read before a non-digit is encountered.
// Returns EOF if the first character read results in EOF.
int read_uint_ascii(FILE *f, uint32_t *out);


// Write the provided integer in base-10 ASCII format to the given
// file. Returns 0 on success.
int write_uint_ascii(FILE *f, uint32_t x);

void skipspaces(FILE *f);


// Write the provided 32-bit integer in *little endian byte order*
// to the given file.  Returns 0 on success.
int write_uint_le(FILE *f, uint32_t x);

// Read little-endian 32-bit integer from given file.
// Returns 0 on success.
int read_uint_le(FILE *f, uint32_t *out);

