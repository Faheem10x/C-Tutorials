// checking divisibility by 2
// we did it by combining modulo operator with the equality operator
#include<stdio.h>
int main()
{
   int x;
   printf("Enter Number");
   scanf("%d",&x);
   printf("%d",x%2==0);
      return 0;
}