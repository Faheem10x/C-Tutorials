// here you made a rookie mistake of 9<x<100 but c doesnt get that so we have to use &&
// but yayyy it worked so we have to remeber to use && for and related tasks
#include<stdio.h>
int main()
{
    int x;
    printf("Enter a Number:");
    scanf("%d",&x);
    printf("%d",9<x && x<100);
    return 0;
}