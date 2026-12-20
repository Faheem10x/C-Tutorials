// Codeforces 266A - Stones on the Table
#include<stdio.h>
#include<string.h>
int main(){
    int n,i,count=0;
    char pattern[51];
    scanf("%d",&n);
    scanf("%s",pattern);
    for(i=0;i<strlen(pattern);i++){
        if(pattern[i]==pattern[i+1]){
            pattern[i]='0';
            count++;
        }
    }
printf("%d\n",count);

return 0;
}