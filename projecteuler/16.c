// Project Euler Problem 16 - Power Digit Sum
#include <stdio.h>
int main() {
int x=1000,i,j,k,l,m,digits[500]={0},temp=100,_temp=100,size=0,sum=0;
digits[0]=1;
for(k=0;k<x;k++){
for(i=0;i<500;i++){
   digits[i]=2*digits[i]; 
}
   if(digits[0]>=10){
        for(m=499;m>0;m--){
            if(digits[m]!=0){
                size=m;
                break;
            }
        }
        for(j=m+1;j>=2;j--){
        digits[j]=digits[j-1];
        }
        digits[1]=digits[0]%10;
        digits[0]=1;
    }
for(l=499;l>0;l--){
    temp=digits[l];
    digits[l]=digits[l]%10;
    if(temp>=10){
    digits[l-1]=digits[l-1]+1;
    }
}
size=0;
}
for(int a=0;a<500;a++){
 sum=sum+digits[a];
}
printf("%d",sum);



    return 0;
}
// only works for 2 
// for other than two see my digit factorial sum problem solution
