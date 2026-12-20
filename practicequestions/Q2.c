#include<stdio.h>
#include<math.h>
int main()
{
    int p,i,n;
    float x;
printf("Enter principal amount:");
scanf("%d",&p);
printf("Enter the interest rate percentage:");
scanf("%d",&i);
printf("Enter the number of years:");
scanf("%d",&n); 
x=p*pow((1+i/100.0),n);
printf("The compounded interest is:%f",x);
return 0;

}