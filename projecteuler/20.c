// Project Euler Problem 20 - Factorial Digit Sum
#include <stdio.h>
int main() {
    int x=100,i,j,k,l,m,n,digits[500]={0},temp=100,_temp=100,__temp=100,size=0,sum=0,count=0;
digits[0]=1;
for(k=0;k<x;k++){
for(i=0;i<500;i++){
   digits[i]=(k+1)*digits[i]; 
}
   if(digits[0]>=10){
    _temp=digits[0];
    __temp=_temp;
    for(n=0;__temp!=0;n++){
__temp=__temp/10;
count++;
    }
        for(m=499;m>0;m--){
            if(digits[m]!=0){
                size=m;
                break;
            }
        }
        for(j=m+count-1;j>=count;j--){
        digits[j]=digits[j-(count-1)];
        }
        for(int b=count-1;b>=0;b--){
digits[b]=_temp%10;
_temp=_temp/10;
        }
     
    }
for(l=499;l>0;l--){
    temp=digits[l];
    digits[l]=digits[l]%10;
    if(temp>=10){
    digits[l-1]=digits[l-1]+temp/10;
    }
}
size=0;
count=0;
}
for(int a=0;a<500;a++){

   
 sum=sum+digits[a];
}
printf("%d",sum);
    return 0;
}