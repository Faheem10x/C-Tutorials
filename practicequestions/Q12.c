// for(;;) means keep running infinitely
#include<stdio.h>
int main() {
    int n,x,count=0,sum=0;
 printf("how many numbers:");
 scanf("%d",&n);
 for(;;){
    printf("Enter a number:");
    scanf("%d",&x);
    if(x>0){
        count++ ;
        sum=sum+x ;
    }
    if(count==n){
        break;

    }
 }
 printf("The sum is:%d",sum);
    return 0;
}