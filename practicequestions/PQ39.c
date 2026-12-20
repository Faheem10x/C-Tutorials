#include<stdio.h>
float my_pow(float a,int n);
int main(){
    float a;
    int n;
printf("Enter the number:");
scanf("%f",&a);
printf("Enter power:");
scanf("%d",&n);
printf("The answer is:%.2f",my_pow(a,n));
    return 0;
}
float my_pow(float a,int n){
    if(n==1){
        return a;
    }
    else if(n==0 && a!=0){
        return 1;
    }
    else if(n<0){
 float anm1=my_pow(a,-n-1);
 float an1=anm1*a;
 return 1/an1;
    }
 float anm1=my_pow(a,n-1);
 float an1=anm1*a   ;
 return an1;   
}