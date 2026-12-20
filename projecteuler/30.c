// Project Euler Problem 30 - Digit Fifth Powers
#include <stdio.h>
#include<math.h>
int main() {
 long long i,j,sum=0,n=0,m,asum=0;
 for(j=0;j<=1000000;j++){
    n=j;
    m=j;
 for(i=0;n!=0;i++){
sum=sum+(n%10)*(n%10)*(n%10)*(n%10)*(n%10);
n=n/10;
 }
 if(m==sum){
asum=asum+m;
 } 
 sum=0;
}
 printf("%lld\n",asum-1);

    return 0;
}