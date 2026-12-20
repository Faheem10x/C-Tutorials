#include<stdio.h>
int main()
{
   float x1,y1,x2,y2,x3,y3,m12,m23;
   printf("Enter three coordinates:");
   scanf("(%f,%f), (%f,%f), (%f,%f)",&x1,&y1,&x2,&y2,&x3,&y3);
   m12=(y2-y1)/(x2-x1);
   m23=(y3-y2)/(x3-x2);
   if(m12==m23){
    printf("Collinear");
   }
   else {
    printf("Fuck");
   }
return 0;

}