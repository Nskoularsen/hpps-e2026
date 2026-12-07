#include "search.h"
#include <stdio.h>
#include <time.h>

int contains_A(const char *filename)
{
    // 1. Open the file in read mode

    FILE *file = fopen(filename, "r");

    // 2. Check if the file was opened successfully
    if (file == NULL) {
        return -1;
    }

    // 3. Initialize a variable to track whether 'A' was found
    int found_a = 0;
    // 4. Read characters in a loop until EOF or 'A' is found
    int c = fgetc(file);
    while (c != EOF ) {
        if (c == 'A') {
            found_a = 1;
            break;
        }
        c = fgetc(file);

    }

        // Read next character
        // If character is 'A', update found variable

    // 5. Close the file
    fclose(file);
    // 6. Return 1 if found, otherwise return 0
    return found_a;
}




int main(int argc, char *argv[])
{
    //time start
    clock_t start = clock();

    if (argc != 2) {
        return 1;
    }
    int b = contains_A(argv[1]);
    //time end
    clock_t end = clock();

    if (b == 1) {
        printf("Found\n");
    }
    else if (b == 0) {
        printf("not found\n");
    }
    else {
        printf("error\n");
    }
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time taken: %f seconds\n", time_taken);
    // 4. Return 0
    return 0;
}

