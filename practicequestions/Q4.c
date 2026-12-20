#include<stdio.h>
int main()
{
    float a,b,g,h,m,c;
 printf("Enter Two Coordinates:");  
 scanf("(%f,%f), (%f,%f)",&a,&b,&g,&h);
m=(h-b)/(g-a);
c=b-m*a;
printf("The equation of the line is:\ny=%fx+%f",m,c);
return 0;

}