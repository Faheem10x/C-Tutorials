// 26AI10006 Malik Mohammad Faheem PC07 20-08-2026
#include<stdio.h>
int main(){
char train_type;
int class_type,booking,age,distance,i;
float s_t,s_b,base,discount,f,age_d,train_surcharge,distance_surcharge,booking_surcharge,subtotal,final,sum=0;// bf is base fare
for(i=1;i>=1;i++){
printf("Enter train type:");
scanf("%c",&train_type);
if(train_type!='x'){
if(train_type=='e'){
s_t=0;
}
else if(train_type=='s'){
s_t=20/100.0;
}
else if(train_type=='p'){
s_t=40/100.0;
}
else{
printf("Invalid");
}
printf("Enter class:");
scanf("%d",&class_type);
if(class_type==1){
f=3.50;
}
else if(class_type==2){
f=2.00;
}
else if(class_type==3){
f=1.00;
}
else{
printf("Invalid");
}
printf("Enter age:");
scanf("%d",&age);
if(age<5 && age>=0){
discount=100/100.0;
}
else if(age>=5 && age<=11){
discount=50/100.0;
}
else if(age>=12 && age<60){
discount=0/100.0;
}
else if(age>=60){
discount=30/100.0;
}
else{
printf("Invalid");
}
printf("Enter distance:");
scanf("%d",&distance);
if(distance<=0){
printf("Invalid");
}
printf("Enter booking type:");
scanf("%d",&booking);
if(booking==1){
s_b=0/100.0;
}
else if(booking==2){
s_b=25/100.0;
}
else if(booking==3){
s_b=40/100.0;
}
if(train_type=='p' && class_type==3){
printf("INVALID");
}
else if(distance<100 && class_type==1){
printf("INVALID");
}
else if(booking==2 && class_type==3){
printf("INVALID");
}
else if(booking==3 && age<5){
printf("INVALID");
}
if(age>=5){
base=f*distance;
age_d=base*(1-discount);
train_surcharge=base*s_t;
if(distance>1000){
distance_surcharge=base*0.10;
}
else if(distance>0 && distance<=1000){
distance_surcharge=0.00;
}
subtotal=age_d+train_surcharge+distance_surcharge;
final=subtotal*(1+s_b);
printf("Fare:%.2f\n",final);
}
else if(age<5 && age>0){
printf("Fare:0.00");
sum=sum+final;
}
}
else{
break;
}
}
printf("Reservation summary:\n");
printf("Valid bookings:%d\n",i);
printf("invalid bookings:\n");
printf("Total Revenue:%f",sum);
return 0;
}
