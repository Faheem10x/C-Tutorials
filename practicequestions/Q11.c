#include<stdio.h>
#include<math.h>
int main()
{
int n;
float x,y=0;
printf("Enter how many terms:");
scanf("%d",&n);
printf("Enter x for f(x)=ln(1+x):");
scanf("%f",&x);
for(int i=1;i<=n;i++){
    y=y+(pow(x,i)/i)*pow(-1,i-1);
}
printf("ln(1+x)=%f",y);
    return 0;
}