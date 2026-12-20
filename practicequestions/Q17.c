#include<stdio.h>
#include<math.h>
int main()
{
float x,e=0,y=1;
int n;
printf("Enter how many terms:");
scanf("%d",&n);
printf("Enter the value:");
scanf("%f",&x);
for(int i=0;i<=n-1;i++){

 if(i==0){
    y=1;
 }  
 else{
    y=y*i;
 }
    e=1.0*pow(x,i)/(y)+e ;
    
}
printf("The value of e^x is:%f",e);
    return 0;
}