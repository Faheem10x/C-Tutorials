// Project Euler Problem 1 - Multiples of 3 or 5
#include<stdio.h>
int main(){
int i,sum=0;
for(i=0;i<1000;i++){
 if(i%3==0 || i%5==0){
    sum=sum+i;
 }   
}
printf("%d\n",sum);
return 0;
}