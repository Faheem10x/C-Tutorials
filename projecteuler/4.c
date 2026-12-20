// Project Euler Problem 4 - Largest Palindrome Product
#include<stdio.h>
int main(){
 int n,i,j,a,b,c,d,e,f,max=0;
 for(i=100;i<=999;i++){
    for(j=i;j<=999;j++){
        n=i*j;
    if(n%11==0){
    a=n/100000;
    b=(n/10000)%10;
    c=(n/1000)%10;
    d=(n/100)%10;
    e=(n/10)%10;
    f=n%10;
    if(a==f && b==e && c==d){
        if(n>max){
            max=n;
        }
    }
    }
    }
 }  
 printf("%d\n",max); 
    return 0;
}