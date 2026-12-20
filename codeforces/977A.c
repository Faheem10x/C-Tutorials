// Codeforces 977A - Wrong Subtraction
#include<stdio.h>
int main(){
    int n,k,i;
    scanf("%d %d",&n,&k);
    if(n>=2 && n<=9){
        printf("%d",n-k);
    }
    else if(n>=10){
for(i=0;i<k;i++){
    if(n%10==0){
     n=n/10;
    }
    else{
        n=n-1;
    }
}
    printf("%d",n);
    }


    return 0;
}