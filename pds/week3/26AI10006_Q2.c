// 26AI10006 Malik Mohammad Faheem PC07 20-08-2026
#include<stdio.h>
int main(){
char v_type;
int p_duration,i=0;
float r,charge,sum=0;// r is rate per hour
while(1){
printf("Enter vehicle type(x to stop):");
scanf("%c",&v_type);
printf("Enter parking duration:");
scanf("%d",&p_duration);
switch (v_type){
case 't':
r=20;
break;
case 'c':
r=50;
break;
case 'b':
r=120;
break;
}
switch(p_duration){
case 1:
charge=r;
break;
case 2:
charge=r*2;
break;
case 3:
charge=r*3;
break;
case 4:
charge=r*4;
break;
case 5:
charge=4*r+1*1.5*r;
break;
case 6:
charge=4*r+2*1.5*r;
break;
case 7:
charge=4*r+3*1.5*r;
break;
case 8:
charge=4*r+4*1.5*r;
break;
case 9:
charge=0.9*(4*r+5*1.5*r);
break;
case 10:
charge=0.9*(4*r+6*1.5*r);
break;
case 11:
charge=0.9*(4*r+7*1.5*r);
break;
case 12:
charge=0.9*(4*r+8*1.5*r);
break;
case 13:charge=0.9*(4*r+9*1.5*r);
break;
case 14:charge=0.9*(4*r+10*1.5*r);
break;
case 15:charge=0.9*(4*r+11*1.5*r);
break;
case 16:charge=0.9*(4*r+12*1.5*r);
break;
case 17:charge=0.9*(4*r+13*1.5*r);
break;
case 18:charge=0.9*(4*r+14*1.5*r);
break;
case 19:charge=0.9*(4*r+15*1.5*r);
break;
case 20:charge=0.9*(4*r+16*1.5*r);
break;
case 21:charge=0.9*(4*r+17*1.5*r);
break;
case 22:charge=0.9*(4*r+18*1.5*r);
break;
case 23:charge=0.9*(4*r+19*1.5*r);
break;
case 24:
charge=0.9*(4*r+20*1.5*r);
break;
}
printf("Total parking charge:%.2f\n",charge);
sum=sum+charge;
i++;

}
printf("Parking summary:\n");
printf("Valid vehicles:%d\n",i);
printf("Total revenue:%.2f",sum);

return 0;
}
