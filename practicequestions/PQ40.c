#include<stdio.h>
void dosome(int a,int b,int *sum,int *prod);
int main(){
int x=4,y=6,sum,prod;
dosome (x,y,&sum,&prod);
printf("%d\n",sum);
printf("%d\n",prod);
    return 0;
}
void dosome(int a,int b,int *sum,int *prod){
    *sum=a+b;
    *prod=a*b;
}