#include <stdio.h>
int main() {
    FILE *fptr;
    fptr=fopen("test2.txt","r");
    char ch;
    ch=fgetc(fptr);
    while(ch!=EOF){ // just like null terminator in strings
        printf("%c",ch);
        ch=fgetc(fptr);
    }
    fclose(fptr);
    return 0;
}