#include <stdio.h>
int main() {
    FILE *fptr;
    fptr=fopen("odd.txt","w");
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i+=2){
fprintf(fptr,"%d\n",i);
    }
    fclose(fptr);
    // remember to close a file bish
    return 0;
}