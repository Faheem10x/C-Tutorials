#include<stdio.h>
int main(){
    float number;
    printf("Enter a whole number:");
    scanf("%f",&number);
    if (number>=0 && number==(int)number){
        int count=0;
        while(count<=number){
            printf("%d\n",count);
            count++ ;
        }
    }
    else{
        printf("Not a valid input");
    }
    return 0;
}