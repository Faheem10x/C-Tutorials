#include<stdio.h>
int main()
{
    int x,n=1,temp,sum=0;
    printf("Enter a number:");
    scanf("%d",&x);
    while(1){
    temp=x/10 ;
    sum=x-10*temp+sum;
    x=temp;
    if(temp==0){
        break;
    }    
        n++ ;
}
printf("The number of digits is %d\n",n);
printf("The sum is:%d\n",sum);
    return 0;
}