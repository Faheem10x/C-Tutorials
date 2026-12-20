#include<stdio.h>
int main(){
    int n,i=0,x=0,j=0,k=0,score=0,div_count=0,max=-1000,temp=0,d=0,pscore=0,windigit=0,win=0;
    printf("Enter the number of positive integers:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
scanf("%d",&x);
   temp=x;
for(k=1;k<=x;k++){
    if(x%k==0){
        div_count++;
    }
}
for(j=0;temp!=0;j++){
d=temp%10;
if(d==2 || d==3 || d==5 || d==7){
score=score+d*d;
}
else if(d==0 || d==4 || d==6 || d==8){
    score=score-d;
}
else if(d==1 || d==9){
score=score+div_count;
}
else if(d==0){
}
temp=temp/10;
}
printf("Score=%d\n",score);

if(score>max){
    max=score;
    win=x;
    windigit=j;
}
else if(score==max){
    if(j>windigit){
        win=x;
         windigit=j;
    }
    else if(j<windigit){
win=win;
    }
    else if(j==windigit){
if(x<win){
win=x;
}
else if(x>win){
win=win;
}
    }
    // digit count more if that also same lower number
}
if(score>0){
    pscore++;
}
score=0;
div_count=0;


}
printf("Winner=%d\n",win);
printf("Positive-score numbers=%d\n",pscore);
    return 0;
}