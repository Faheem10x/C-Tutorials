#include<stdio.h>
int main()
{
 int count=1;
 float n;
 printf("Enter a natural number:");
 scanf("%f",&n);
 if(n==(int)n && n>=0){
 for(int i=1;i<=n;i++){
    count=count*i ;
 }   
 printf("The factorial of the number is:%d",count);
}
else{
    printf("Please enter a valid input");
}
    return 0;
}