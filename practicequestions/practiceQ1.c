#include<stdio.h>
#include<math.h>
int main()

{
   float x1,y1,x2,y2,x3,y3,t1,t2,t3;
   printf("Enter Coordinates of station 1:");
   scanf(" (%f,%f)",&x1,&y1 );// here the space after scanf and quotes is very crucial for some reason
   printf("Enter Coordiantes of station 2:");
   scanf(" (%f,%f)",&x2,&y2);
   printf("Enter Coordinates of station 3:");
   scanf(" (%f,%f)",&x3,&y3);
   float d12,d13,d23 ;
   d12=sqrt(pow(x2-x1,2)+pow(y2-y1,2));
   d13=sqrt(pow(x3-x1,2)+pow(y3-y1,2));
   d23=sqrt(pow(x2-x3,2)+pow(y2-y3,2));
   printf("d12= %f\nd13= %f\nd23= %f\n",d12,d13,d23);
   if(d12<d13 && d12<d23)
   {
    printf("Stations 1 and 2 are closest\n");
   }
   else if(d23<d12 && d23<d13)
   {
    printf("Stations 2 and 3 are closest\n");
   }
   else if(d13<d12 && d13<d23)
   {
    printf("Stations 1 and 3 are closest\n");
   }
   printf("Enter Temperature of station 1 in celsius:");
   scanf("%f",&t1);
   printf("Enter Temperature of station 2 in celsius:");
   scanf("%f",&t2);
   printf("Enter Temperature of station 3 in celsius:");
   scanf("%f",&t3);
   if(t1>t2 && t1>t3){
    printf("Temperature of station 1 is highest\n");
    printf("Temperature in Farenheit of station 1 is:%f",(9.0/5.0)*t1+32);
   }
    else if(t2>t3 && t2>t1){
    printf("Temperature of station 2 is highest\n");
    printf("Temperature in Farenheit of station 2 is:%f",(9.0/5.0)*t2+32);
   }
    else if(t3>t2 && t3>t1){
     printf("Temperature of station 3 is highest\n");
     printf("Temperature in Farenheit of station 3 is:%f",(9.0/5.0)*t3+32);
   }
   else if(t1<t2 && t2==t3){
    printf("Temperatur of staion 2 and 3 is highest\n");
    printf("Temperatrue in Farenheit of station 2 and station 3 is:%f",(9.0/5.0)*t3+32);
   }
   else if(t1>t2 && t1==t3){
    printf("Temperatur of staion 1 and 3 is highest\n");
    printf("Temperatrue in Farenheit of station 1 and station 3 is:%f",(9.0/5.0)*t3+32);
   }else if(t1>t3 && t1==t2){
    printf("Temperatur of staion 1 and 2 is highest\n");
    printf("Temperatrue in Farenheit of station 1 and station 2 is:%f",(9.0/5.0)*t1+32);
   }
   else if(t1==t2 && t2==t3)
   {
    printf("Temperature of all stations is same\n");
    printf("Temperature in Farenheit is:%f",(9.0/5.0)*t1+32);
   }
    return 0;
}