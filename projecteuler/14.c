// Project Euler Problem 14 - Longest Collatz Sequence
#include <stdio.h>
int count=2;
long long seq(long long n){
   if(n!=2){
    count++;
   }
 if(n==2){
        return 1;
    }
    if(n%2==0){

return seq(n/2);
    }
     if(n%2==1){
        return seq(3*n+1);
    }
}
int main() {
long long i,maxc=0,ans=0;
for(i=13;i<1000000;i++){
seq(i);
if(count>maxc){
    maxc=count;
    ans=i;
}
count=2;
}
printf("%llu",ans);
    return 0;
}