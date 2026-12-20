#include<stdio.h>
int fib(int n);
int main(){
    int n;
    printf("How many:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
         arr[i]=fib(i);
    }
    for(int i=0;i<n;i++){
    printf("%d\n",arr[i]);
    }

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