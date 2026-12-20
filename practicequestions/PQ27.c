#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number:");
    scanf("%d",&x);
    for(int i=10;i>=1;i--){
        printf("%d\n",i*x);
    }
    return 0;
}