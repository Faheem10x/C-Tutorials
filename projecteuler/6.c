// Project Euler Problem 6 - Sum Square Difference
#include<stdio.h>
int main(){
   int i,sum1=0,sum2=0;
    for(i=1;i<=100;i++){
sum1=sum1+i*i;
sum2=sum2+i;
    }
    printf("%d\n",sum2*sum2-sum1);
    return 0;
}