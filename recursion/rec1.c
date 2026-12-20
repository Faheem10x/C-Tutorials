#include<stdio.h>
int sum(int n);
int main(){
int n;
printf("Enter number:");
scanf("%d",&n);
printf("The sum is %d",sum(n));
    return 0;
}
int sum(int n){
   if(n==1){
    return 1;
   }
   int sumnm1=sum(n-1);
   int sumn=sumnm1+n;
   return sumn;

}