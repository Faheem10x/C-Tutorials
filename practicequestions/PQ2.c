// calculating area of a circle
//we learnt that to use special constants and some math functions we have to use math.h in the include command
#include<stdio.h>
#include<math.h>
int main()
{
float radius;
printf("Enter Radius:");
scanf("%f",&radius);
printf("The area of the Circle is %f",M_PI*radius*radius);
return 0;    
}