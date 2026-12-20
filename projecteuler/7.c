// Project Euler Problem 7 - 10001st Prime
#include <stdio.h>
char prime(long long n);
int main() {
    long long i,count=2;
    for(i=3;;i++){
if(prime(i)=='y'){
    if(count==10001){
        break;
    }
    count++;
}
    }
    printf("%llu\n",i);
    return 0;
}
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