// Codeforces 1328A - Divisibility Problem
#include <stdio.h>
int main() {
    long long t,i,a,b;
    scanf("%lld",&t);
    for(i=0;i<t;i++){
        scanf("%lld %lld",&a,&b);
        if(a%b!=0){
        printf("%lld\n",-a+b*((a/b)+1));
    }
    else{
        printf("0\n");
    }
    }
    return 0;
}