// 26AI10006 Malik Mohammad Faheem PC07 03-08-2026
#include<stdio.h>
float calculateParkingFare(int v_type,int p_duration,int e_hours);
float calculateHourlyCharge(float r, int p_duration);
float applyLongStayDiscount(float x);
int main(){	
int N,i,j,v_type[20]={0},p_duration[20]={0},e_hours[20]={0};
printf("Enter the number of vehicles:");
scanf("%d",&N);
for(i=0;i<N;i++){
printf("Vehicle %d\n",i+1);
printf("Enter vehicle type:");
scanf("%d",&v_type[i]);
printf("Enter parking duration:");
scanf("%d",&p_duration[i]);
printf("Enter entry hour:");
scanf("%d",&e_hours[i]);
printf("\n");
}
for(j=0;j<N;j++){
printf("Vehicle %d: Total Parking charge:%.2f\n",j+1,calculateParkingFare(v_type[j],p_duration[j],e_hours[j]));
}
return 0;
}
float calculateParkingFare(int v_type,int p_duration,int e_hours){
int i;
float r;
for(i=0;v_type!=0;i++){
switch(v_type){
case 1:
r=20;
break;
case 2:
r=50;
break;
case 3:
r=120;
break;
}
float x=calculateHourlyCharge(r,p_duration);
if(p_duration>=0 && p_duration<=8){
return calculateHourlyCharge(r,p_duration);
}
else if(p_duration>8 && p_duration<=24){
return applyLongStayDiscount(x);
}
}
}
float calculateHourlyCharge(float r, int p_duration){
int i;
for(i=0;p_duration!=0;i++){
if(p_duration<=4){
return 1.0*(p_duration)*r;
}
else if(p_duration>4 && p_duration<=8){
return 1.0*4*r+(p_duration-4)*1.5*r;
}
}
}
float applyLongStayDiscount(float x){
return 0.9*x;
}


