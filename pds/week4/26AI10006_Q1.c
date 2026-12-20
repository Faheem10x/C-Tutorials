// 26AI10006 Malik Mohammad Faheem PC07 27-08-2026
#include<stdio.h>
int main(){
int n,d,x,i,score=0,count=0,j,k,temp,scoremax=0,win,_count=0,_temp,__count=0,__temp;
printf("Enter the number of positive integers:");
scanf("%d",&n);
if(n>=1 && n<=50){
for(k=0;k<n;k++){
scanf("%d",&x);
temp=x;
for(i=1;i<=x;i++){
if(x%i==0){
count++;
}
}
for(j=1;temp!=0;j++){
__count++;
d=temp%10;
if(d==1 || d==9){
score=score+count;
}
else if(d==2 || d==3  || d==5 || d==7){
score=score+d*d;
}
else if(d==0 || d==4 || d==6 || d==8){
score=score-d;
}
temp=temp/10;
}
printf("score=%d\n",score);
if(score>0){
_count++;
}
if(score==scoremax){
if(__temp>__count){
win=__temp;
}
else if(__temp<__count){
win=__count;
}
else if(__temp==__count){
if(_temp>x){
win=x;
}
else if(_temp<x){
win=_temp;
}
}
}

else if(score>scoremax){
scoremax=score;
win=x;
}
score=0;
count=0;
__temp=__count;
__count=0;
_temp=x;
}
printf("Winner=%d\n",win);
printf("Positive-score numbers=%d\n",_count);

}

return 0;
}



