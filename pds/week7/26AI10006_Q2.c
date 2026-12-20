// 26AI10006 Malik Mohammad Faheem PC07 17-08-2026
#include<stdio.h>
int sumofdigits(int n);
int numberofdigits(int n);
int main(){
int number;
printf("Enter a positive integer:");
scanf("%d",&number);
printf("\n");
printf("Sum of digits:%d\n",sumofdigits(number));
printf("Number of digits:%d\n",numberofdigits(number));
return 0;
}
int sumofdigits(int n){
if(n/10==0){
return n;
}
else{
int sn1=sumofdigits(n/10);
int sn=sn1+n%10;
return sn;
}
}
int numberofdigits(int n){
int tn1,tn;
if(n/10==0){
return 1;
}
else{
tn1=numberofdigits(n/10);
tn=tn1+1;
return tn;
}
}

