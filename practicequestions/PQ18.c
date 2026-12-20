// use semicolon always in for loop inputs dont use commas
#include<stdio.h>
int main()
{
    for(int i=0;i<=10;++i)
    /* we can use either i=i+1 or we can use
     i+=1 or i++ but if we wanted i=i+2 we cannot use i+++ */ 
    {
        printf("%d\n",i);
    }
    return 0;
}