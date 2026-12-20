#include<stdio.h>
int main(){
    int x,max;
    printf("Enter a number:");
    scanf("%d",&max);
    printf("Enter a number:");
    scanf("%d",&x);
    while(x>0){
        printf("Enter a number:");
        scanf("%d",&x);
        if(x>=max){
            max=x ;
        }
        
    }
    printf("The maximum of thes inputs is:%d",max);
    return 0;
}