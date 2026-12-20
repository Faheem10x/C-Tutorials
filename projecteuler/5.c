// Project Euler Problem 5 - Smallest Multiple
#include<stdio.h>
int main(){
    long long n,test=0;
    for(n=1;test!=1;n++){
if(n%2==0 && n%3==0 && n%4==0 && n%5==0 && n%7==0 && n%8==0 &&n%9==0 && n%11==0  &&n%13==0  && n%16==0 && n%17==0 && n%19==0 && n%1==0){
    break;
}
}
printf("%llu",n);
    return 0;
}