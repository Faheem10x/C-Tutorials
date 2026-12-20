#include<stdio.h>
#include<math.h>
int main()
{
float pa,i,na,count=1;
printf("Enter the principal amount:");
scanf("%f",&pa);
printf("Enter the interest rate in percent:");
scanf("%f",&i);
while(1){
    na=pa*pow((1+i/100.0),count);
    if(na>=2*pa){
        break;
    }
count++ ;
}
printf("Your money will double in %f months",count);

    return 0;
}