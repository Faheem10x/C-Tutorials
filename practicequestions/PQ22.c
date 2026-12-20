#include<stdio.h>
int main(){
    int x; 
    do{
    printf("Enter a whole number:");
    scanf("%d",&x);
    if(x%2==1){
            break;
        }
    }
    while(1);
        
}