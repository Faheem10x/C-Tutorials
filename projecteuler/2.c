// Project Euler Problem 2 - Even Fibonacci Numbers
#include<stdio.h>
int fib(int n){
    if(n==1){
        return 1;
    }
    else if(n==2){
        return 2;
    }
    return fib(n-1)+fib(n-2);
}
int main(){
    int i,sum=0;
    for(i=1;fib(i)<=4000000;i++){
        if(fib(i)%2==0){
        sum=sum+fib(i);
    }
    }
    printf("%d\n",sum);
    return 0;
}