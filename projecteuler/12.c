// Project Euler Problem 12 - Highly Divisible Triangular Number
#include <stdio.h>
long long triangle(long long n){
    return (n*(n+1))/2;
}
long long div(long long n){
    int i,count=0;
    for(i=1;i*i<=n;i++){
        if(n%i==0){
            count+=2;
        }
        if(i*i==n){
            count--;
        }
    }
    return count;
}
int main() {
    long long i;
for(i=20;;i++){
    if(div(triangle(i))>500){
       break; 
    }

}
printf("%llu",triangle(i));
    return 0;
}