#include<stdio.h>
int fib(int n);
int main(){
    int n;
    printf("Enter which term:");
    scanf("%d",&n);
    printf("The term is:%d",fib(n));

    return 0;
}
int fib(int n){
    if(n==0){
        return 0;
    }
    else if(n==1){
        return 1;
    }
    int fnm2=fib(n-2);
    int fnm1=fib(n-1);
    int fn=fnm1+fnm2;
    return fn;
}