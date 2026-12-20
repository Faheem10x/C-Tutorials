#include<stdio.h>
int main()
{
    int n,x,max,secmax;
    printf("How many numbers:");
    scanf("%d",&n);
    if(n<2){
        printf("Please enter atleast 2 numbers:");
    }
    else{
    printf("Enter number 1:");
    scanf("%d",&max);
    printf("Enter number 2:");
    scanf("%d",&secmax);
    if(secmax>max){
        int temp=max;
        max=secmax;
        secmax=temp;

    }
    
   
    for(int i=3;i<=n;i++){
        printf("Enter number %d:",i);
        scanf("%d",&x);
        if(x>=max){
            secmax=max;
            max=x;
        }
        else if(x>=secmax){
            secmax=x;
        }
    }
    printf("The maximum number is:%d\n",max);
    printf("The secondary maximum is:%d",secmax);
}   
    return 0;
}