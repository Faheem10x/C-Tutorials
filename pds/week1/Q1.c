#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,d,t;
    scanf("%f %f %f %f %f",&a,&b,&c,&d,&t);
    float tf=1.8*t+32;
    float dis=sqrt(pow(a-c,2)+pow(b-d,2));
    printf("Coordinates=(%.2f,%.2f),(%.2f,%.2f)\n",a,b,c,d);
    printf("Temperature=%.2fC\n",t);
    printf("Distance=%.2f\n",dis);
    printf("Temperature converted=%.2fF",tf);
    return 0;
}