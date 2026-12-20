#include <stdio.h>
int main() {
    FILE *fptr;
    int a,b;
 fptr=fopen("replace.txt","r");
fscanf(fptr,"%d",&a);
fscanf(fptr,"%d",&b);
 fclose(fptr);
fptr=fopen("replace.txt","w");
fprintf(fptr,"%d\n",a+b);
fclose(fptr);
    return 0;
}