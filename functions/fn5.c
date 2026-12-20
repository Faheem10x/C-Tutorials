#include<stdio.h>
#include<math.h>
float squareArea(float s);
float circleArea(float r);
float recArea(float a,float b);
int main(){
float s,r,a,b;
printf("Enter side of square:");
scanf("%f",&s);
printf("The area of square is:%.2f\n",squareArea(s));
 printf("Enter radius of circle:");
scanf("%f",&r);
printf("The area of circle is:%.2f\n",circleArea(r));
printf("Enter side of rec:");
scanf("%f",&a);
printf("Enter side of rec:");
scanf("%f",&b);
printf("The area of rec:%.2f\n",recArea(a,b));

   return 0;
}
float squareArea(float s){
    return pow(s,2);
}
float circleArea(float r){
    return 3.14*pow(r,2);
}
float recArea(float a,float b){
    return a*b;
}