#include<stdio.h>
int main()
{
 float x1,x2,x3,y1,y2,y3,area;
 printf("Enter three coordiantes:");
 scanf("(%f,%f), (%f,%f), (%f,%f)",&x1,&y1,&x2,&y2,&x3,&y3);
 area=0.5*(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2));
 if(area>=0){
 printf("The area is:%f",area);
 }
 else {
     printf("The area is:%f",(-1)*area);
 }
 return 0;

}