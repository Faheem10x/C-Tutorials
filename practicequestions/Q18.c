#include<stdio.h>
int main()
{
    int x,isprime=1;
    printf("Enter a number:");
    scanf("%d",&x);
    if(x>=3){
    for(int i=2;i<=x-1;i++){
        if(x%i==0){
            isprime=0;
            break;
        }
    }
if(isprime==1){
    printf("The number is prime");
}
else{
    printf("The number is not prime");
}
}
else if(x==2){
    printf("2 is prime");
}

    return 0;
}