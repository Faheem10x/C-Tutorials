// Project Euler Problem 34 - Digit Factorials
#include <stdio.h>
long long fac(long long n){
    if(n==0 || n==1){
        return 1;
    }
    return n*fac(n-1);
}
int main() {
    long long n,i,j,sum=0,asum=0,temp=0;
    for(j=3;j<=10000000;j++){
        n=j;
    temp=n;
    for(i=0;temp!=0;i++){
        sum=sum+fac(temp%10);
        temp=temp/10;
    }
    if(sum==n){
        asum=asum+n;
    }
    sum=0;
    }
    printf("%lld\n",asum);
    return 0;
}