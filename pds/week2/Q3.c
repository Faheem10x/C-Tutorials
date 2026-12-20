#include<stdio.h>
int main(){
    int sig_state,weather;
    float dis,speed;
 printf("Enter signal state:");
 scanf("%d",&sig_state);// 1-green,2-yellow,3-red
 printf("Enter the speed of the train:");
 scanf("%f",&speed);
 printf("Enter the distance from the signal:");
 scanf("%f",&dis);
 printf("Enter the weather condition:");
 scanf("%d",&weather);// 1-clear,2-rain,3-fog
if((sig_state==1 || sig_state==2 || sig_state==3)&& (weather==1 || weather==2 || weather==3 ) && (speed>=0 || speed<=200) && (dis>=0)){
 switch(sig_state){
    case 1:
if((weather==2 && speed>50) || (weather==3 && speed>30)){
    printf("PROCEED");
}
else{
        printf("PROCEED");
}
    break;
    case 2:
if(dis<=50 && speed>40){
    printf("EMERGENCY BRAKE");
}
else if(speed>60 || ((weather==2 && speed>50) || (weather==3 && speed>30)) ){
    printf("CAUTION");
}
    break;
    case 3:
if(dis<=100){
    printf("EMERGENCY STOP");
}
else{
    printf("STOP");
}
    break;
 }
}
else{
  printf("INVALID");
}
    return 0;
}