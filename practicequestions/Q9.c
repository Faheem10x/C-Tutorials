#include<stdio.h>
int main()
{
int n,x,n1=0,n2=0,n3=0;
float a1=0,a2=0,a3=0;
printf("Enter how many numbers:");
scanf("%d",&n);
for(int i=1;i<=n;i++){
    printf("Enter a number:");
    scanf("%d",&x);
    if(x>=0 && x<=10){
        n1=n1+1;
     a1=((n1-1)*a1+x)/n1;
    }
    else if(x>=11 && x<=20){
        n2=n2+1;
        a2=((n2-1)*a2+x)/n2;
    }
    else if(x>20){
        n3=n3+1;
        a3=((n3-1)*a3+x)/n3;
    }
}
printf("THe number of n1:%d\n",n1);
printf("Their average is:%f\n",a1);
printf("THe number of n2:%d\n",n2);
printf("Their average is:%f\n",a2);
printf("THe number of n3:%d\n",n3);
printf("Their average is:%f\n",a3);
    return 0;
}