#include<stdio.h>
int main(){
    float n;
    float temp;
    printf("Enter number:");
    scanf("%f",&n);
    if(n==1){
        printf("True");
    }
    else if(n<=0){
        printf("False");
    }
    else{
    for(;;){
        temp=n/2.0;
        if(temp==1){
            printf("True");
            break;
        }
        else if(temp<1){
            printf("False");
            break;
        }
        n=n/2.0;

    }
    }

    return 0;
}