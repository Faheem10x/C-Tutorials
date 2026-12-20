#include<stdio.h>
int sod(int n);
int main(){
int n;
printf("Enter number:");
scanf("%d",&n);
printf("The sum of digits is:%d",sod(n));
return 0;
}
int sod(int n){
    if(n==0){
        return 0;
    }
int snm1=sod(n/10);
int sn=sod(n/10)+n%10;
return sn;

}