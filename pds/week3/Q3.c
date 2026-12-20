#include<stdio.h>
int main(){
    char train_type;
    int class_type,age,distance,booking;
    int i,valid=0,invalid=0;
    float revenue=0,highest=0;
    float bf=0,s_t=0,s_b=0;
    float d_f=0,age_discount=0,surcharge=0,d_s=0,subtotal=0,final=0;
    for(i=1;;i++){
    printf("Enter train type:");
    scanf(" %c",&train_type);
    if(train_type=='x'){
        break;
    }
    switch(train_type){
        case 'e':
s_t=0.00;
        break;
        case 's':
s_t=0.20;
        break;
        case 'p':
s_t=0.40;
        break;
    }
    printf("Enter class:");
    scanf("%d",&class_type);
    switch(class_type){
        case 1:
bf=3.50;
        break;
        case 2:
bf=2.00;
        break;
        case 3:
bf=1.00;        
        break;
    }
   
    printf("Enter age:");
    scanf("%d",&age);
   if(age<5){
age_discount=1.00;
   }
   else if(age>=5 && age<=11){
age_discount=0.50;
   }
   else if(age>=12 && age<60){
age_discount=0.00;
   }
   else if(age>=60){
age_discount=0.30;
   }
    printf("Enter distance:");
    scanf("%d",&distance);
    printf("Enter booking type:");
    scanf("%d",&booking);
     if((class_type==1 && distance<100) || (train_type=='p' && class_type==3) || (booking==2 && class_type==3) || (booking==3 && age<5) || (train_type!='e' && train_type!='p' && train_type!='s') || (class_type!=1 && class_type!=2 && class_type!=3) || (booking!=1 && booking!=2 && booking!=3) || (age<0) || (distance<=0)){
   invalid++;
   printf("INVALID\n");
   printf("\n");
   continue;
  }
else{
    valid++;
    switch(booking){
        case 1:
s_b=0.00;
        break;
        case 2:
s_b=0.25;
        break;
        case 3:
s_b=0.40;
        break;
    }
 d_f=bf*distance;
    if(distance>1000){
subtotal=1.0*d_f*(1-age_discount)+1.0*d_f*s_t+d_f*0.10;
    }
    else{
subtotal=1.0*d_f*(1-age_discount)+1.0*d_f*s_t;
    }
    if(age<5){
        final=0;
    }
    else{
    final=subtotal*(1+s_b);
    }
revenue=revenue+final;
if(final>highest){
    highest=final;
}
printf("Fare:%.2f\n",final);
    printf("\n");
}
    }
printf("Reservation Summary:\n");
printf("Valid bookings:%d\n",valid);
printf("Invalid bookings:%d\n",invalid);
if(valid==0){
    printf("No valid bookings");
}
else{
printf("Total revenue:%.2f\n",revenue);
printf("Highest fare:%.2f\n",highest);
}
    return 0;
}
 
// when using many logical operators check thouurgly as we think english
// not logic  so its good practice to check