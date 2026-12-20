#include <stdio.h>
int main() {
    FILE *fptr;
    fptr=fopen("test1.txt","w");
    // fgetc(fptr) to read
fputc('A',fptr);
fputc('A',fptr);
fputc('A',fptr);
fputc('A',fptr);
fputc('A',fptr);
fputc('A',fptr);
fputc('A',fptr);
fputc('A',fptr);

    // fputc('a',fptr) to write
    fclose(fptr);
    return 0;
}