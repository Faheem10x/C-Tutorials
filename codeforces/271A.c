// Codeforces 271A - Beautiful Year
#include<stdio.h>
int main(){
    int y,i,a,b,c,d;
    scanf("%d",&y);
for(i=0;;i++){
    y++;
    a=y/1000;
    b=(y/100)%10;
    c=(y/10)%10;
    d=y%10;
    if(a==b || a==c || a==d || b==c || b==d || c==d){
continue;
    }
    else{
        break;
    }
    
}
printf("%d",y);
    return 0;
}