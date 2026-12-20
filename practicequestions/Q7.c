#include<stdio.h>
int main()
{
 int n,count=0;
 printf("Enter a natural number:");
 scanf("%d",&n);
 if(n>0){
for(int i=1;i<=n;i++){
    count=count+i*i;
}
printf("The SOS is:%d",count);
 }   
 else if(n<=0){
    printf("Please enter a valid input");
 }
    return 0;
}