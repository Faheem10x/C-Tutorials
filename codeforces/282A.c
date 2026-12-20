// Codeforces 282A - Bit++
#include<stdio.h>
int main(){
    int n,i,j,x=0;
    scanf("%d",&n);
       char arr[n][4];
    getchar();
    for(i=0;i<n;i++){
            scanf("%s",arr[i]);
            
                if(arr[i][1]=='+'){
x=x+1;
                }
                else if(arr[i][1]=='-'){
x=x-1;
                }

            
     getchar();
    }
    printf("%d",x);
    return 0;

}