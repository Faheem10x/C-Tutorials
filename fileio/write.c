#include <stdio.h>
int main() {
    FILE *fptr;
    fptr=fopen("test.txt","w");
    fprintf(fptr,"%c",'M');// it overwrote everything in the test.txt
    // if we use append then we just add the new thing the original remains as it is
    fclose(fptr);
    return 0;
}