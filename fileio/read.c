#include <stdio.h>
int main() {
    FILE *fptr;
    fptr=fopen("test.txt","r");// assign the pointer bish
    char ch;
    fscanf(fptr,"%c",&ch);
    printf("%c",ch);
    fscanf(fptr,"%c",&ch);
    printf("%c",ch);
  // scans the first two and prints them 
    fclose(fptr);
    return 0;
}