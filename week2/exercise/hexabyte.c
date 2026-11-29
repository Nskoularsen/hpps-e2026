#include <stdio.h>
#include <assert.h>

int main(int argc, char *argv[]) {

    FILE *file = fopen(argv[1],"r");
    assert(argc > 1);
    unsigned char c;
    while (fread(&c,1,1,file)){

        printf("%.2x\n", c);
    }

    fclose(file);
}