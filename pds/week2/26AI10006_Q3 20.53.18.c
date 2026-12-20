// 26AI10006 Malik Mohammad Faheem PC07 13-08-2026
#include<stdio.h>
int main(){
float sig_state,speed,dis,weather ;
printf("Enter signal state:");
scanf("%f",&sig_state);// 1-green 2-yellow 3-red
printf("Enter the speed of the train:");
scanf("%f",&speed);
printf("Enter the distance from the signal:");
scanf("%f",&dis);
printf("Enter the weather condition:");
scanf("%f",&weather);// 1-clear 2-rain 3-fog
if(sig_state<=0 || sig_state>=4 || sig_state!=(int)sig_state || speed<0 || speed>200 || dis<0 || weather<=0 || weather>=4 || weather!=(int)weather ){
printf("Invalid\n");
}
else {
switch (sig_state==3){
case 3: printf("EMERGENCY STOP");
break;
}
}return 0;
}
