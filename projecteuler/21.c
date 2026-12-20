// Project Euler Problem 21 - Amicable Numbers
#include <stdio.h>
int d(int n){
    int i,sum=0;
    for(i=1;i<n;i++){
        if(n%i==0){
sum=sum+i;
        }
    }
    return sum;
}
int main() {
    int i,j,darr[10000]={0},sum=0;
    darr[0]=0;
    darr[1]=1;
for(i=2;i<10000;i++){
darr[i]=d(i);
}
for(j=0;j<10000;j++){
    if(d(darr[j])==j){
   sum=sum+j;
    }
    if(d(j)==j){
        sum=sum-j;
    }
} 
printf("%d\n",sum);
    return 0;
}
// dont forget to exclude the numbers were the pair would be same;