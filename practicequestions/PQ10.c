// use singlw quotes in characters always always always
// you can only use one space here
#include<stdio.h>
int main()
{
 char x;
 printf("Enter:");
scanf("%c",&x);
printf("%d",x=='0' || x=='1' || x=='2' || x=='3' || x=='4' || x=='5' || x=='6' || x=='7' || x=='8' || x=='9');
    return 0;
}