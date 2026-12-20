#include <stdio.h>
int main() {
    FILE *ptr;
    char name[100];
    ptr=fopen("str.txt","r");
    name[0]=fgetc(ptr);
    int i;
    for(i=0;name[i]!=EOF;i++){
        name[i+1]=fgetc(ptr);
    }
    name[i]='\0';  // replace eof with null terminatior
    printf("%s",name);
    fclose(ptr);
    return 0;
}