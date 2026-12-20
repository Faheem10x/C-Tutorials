#include<stdio.h>
int factorial(int n);
int main(){
int n;
printf("Enter number:");
scanf("%d",&n);
printf("The factorial is:%d",factorial(n));
    return 0;
}
int factorial(int n){
    if(n==0){
        return 1;
    }
    int pnm1=factorial(n-1);
    int pn=pnm1*n;
return pn;
}