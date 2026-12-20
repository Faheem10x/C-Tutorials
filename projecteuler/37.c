// Project Euler Problem 37 - Truncatable Primes
#include <stdio.h>
#include<math.h>
char prime(int n){
    int i,count=0;
    for(i=2;i<=sqrt(n);i++){
        if(n%i==0){
            count=-67;
            break;
        }
        }
        if(count==-67){
            return 'n';
        }
        else{
            if(n==1 || n==0){
                return 'n';
            }
            else{
            return'y';
            }
        }
        
    }
int main() {
  int n=3797,i,j,temp=0,sum=0,count=0,dcount=0,_temp=0,right=0,c=0;
  for(j=10;j<=1000000;j++){
n=j;
  right=temp=n;
  _temp=n;
  for(i=1;_temp!=0;i++){
_temp=_temp/10;
dcount++;
c=dcount;
}
  if(prime(n)=='y'){
for(i=0;temp!=0;i++){
    temp=temp/10;
    
if(prime(temp)=='y'&& prime(right%(int)pow(10,dcount-1))=='y'){  
if(i==c-2){
    sum=sum+n;
    count++;
}
}
else{
     break;
}
dcount--;
right=right%(int)pow(10,dcount-1);
}
  }

dcount=0;
c=0;
  }

printf("%d\n%d\n",sum,count);

    return 0;
}