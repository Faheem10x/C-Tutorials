// Project Euler Problem 3 - Largest Prime Factor
#include<stdio.h>
#include<math.h>
char primecheck(long long  n);
int main(){
long long n,i,j,max=0;
n=600851475143;
for(i=3;i<sqrt(n);i++){
    if(n%i==0){
if(primecheck(i)=='y' && i>max){
    max=i;
}
if(primecheck(n/i)=='y' && (n/i)>max){
    max=n/i;
}

    }
}
printf("%llu",max);
    return 0;
}
char primecheck(long long n){
    long long i,check=9;
    for(i=2;i*i<=n;i++){
        if(n%i==0){
check=0;
break;
        }
    }
    if(check==0){
        return 'n';
    }
    else{
        return 'y';
    }
}