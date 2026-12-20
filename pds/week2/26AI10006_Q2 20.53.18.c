// 26AI10006 Malik Mohammad Faheem PC07 13-08-2026
#include<stdio.h>
int main()
{
float v_type,p_duration ;
float r1=20,r2=50,r3=120 ;
printf("Enter vehicle type:");
scanf("%f",&v_type);
if(v_type>=1 && v_type<=3 && v_type==(int)v_type){
printf("Enter parking duration:");
scanf("%f",&p_duration) ;
if(v_type==1 && p_duration<=4 && p_duration>0){
printf("Total Parking charge is:%.2f\n",p_duration*r1);
}
else if(v_type==1 && p_duration>4 && p_duration<=8){
printf("Total Parking charge is:%.2f\n",4*r1+(p_duration-4)*1.5*r1);
}
else if(v_type==1 && p_duration>8 && p_duration<=24){
printf("Total Parking charge is:%.2f\n",(4*r1+(p_duration-4)*1.5*r1)*0.9);
}
else if(v_type==2 && p_duration<=4 && p_duration>0){
printf("Total Parking charge is:%.2f\n",p_duration*r2);
}
else if(v_type==2 && p_duration>4 && p_duration<=8){
printf("Total Parking charge is:%.2f\n",4*r2+(p_duration-4)*1.5*r2);
}
else if(v_type==2 && p_duration>8 && p_duration<=24){
printf("Total Parking charge is:%.2f\n",(4*r2+(p_duration-4)*1.5*r2)*0.9);
}
else if(v_type==3 && p_duration<=4 && p_duration>=2){
printf("Total Parking charge is:%.2f\n",p_duration*r3);
}
else if(v_type==3 && p_duration>4 && p_duration<=8){
printf("Total Parking charge is:%.2f\n",4*r3+(p_duration-4)*1.5*r3);
}
else if(v_type==3 && p_duration>8 && p_duration<=24){
printf("Total Parking charge is:%.2f\n",(4*r3+(p_duration-4)*1.5*r3)*0.9);
}
else if(p_duration>24 || p_duration<=0){
printf("Invalid");
}
else if(p_duration<2 && v_type==3){
printf("Invalid");
}
}
else{
printf("Invalid");
}
return 0;
}
