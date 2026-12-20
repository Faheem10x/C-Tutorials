// Project Euler Problem 10 - Summation of Primes
#include <stdio.h>
char prime(long long n){
    int i,test=9;
    for(i=2;i*i<=n;i++){
        if(n%i==0){
            test=0;
            break;
        }
    }
    if(test==0){
        return 'n';
    }
    else{
        return 'y';
    }
}
int main() {
    long long sum=0,n,i;
    for(i=2;i<2000000;i++){
        if(prime(i)=='y'){
            sum=sum+i;
        }
    }
    printf("%llu",sum);
    return 0;
}