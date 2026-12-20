#include<stdio.h>
int main(){
    int x;
    printf("Enter a natural number:");
    scanf("%d",&x);
    for(int i=1;i<=10;i++){
        printf("%d\n",i*x);
        
    }
    return 0;
}