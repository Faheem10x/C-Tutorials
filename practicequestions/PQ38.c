#include<stdio.h>
void tempd(float t);
int main(){
float t;
printf("Enter:");
scanf("%f",&t);
tempd(t);
    return 0;
}
void tempd(float t){
    
        if(t<=0){
        printf("Cold");
        }
        else if(t>0){
        printf("Hot");
    }
}