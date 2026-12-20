// we learnt a new thing (int) is used to convert the float 
// value to an integer
#include<stdio.h>
int main()
{
    float x;
    printf("Enter Number:");
    scanf("%f",&x);
    if (x>0 && x==(int) x)
    {
        printf("%f is a Natural Number",x);
    }
         else 
    {
        printf("%f is not a Natural Number",x);
    }
    
    return 0;
}