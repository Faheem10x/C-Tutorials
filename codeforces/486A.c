// Codeforces 486A - Calculating Function
#include <stdio.h>
#include <math.h>
int main() {
    long long i,n;
    scanf("%lld",&n);
    if(n%2==0){
        printf("%lld",n/2);
    }
    else{
        printf("%lld",(n-1)/2-n);
    }
    return 0;
}