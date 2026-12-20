// Codeforces 2266B - Three Piles
#include <stdio.h>
#include<stdlib.h>
#include<math.h>
int main() {
    long long  i,j,t,a,b,c;
    scanf("%lld",&t);
    for(i=0;i<t;i++){
        scanf("%lld %lld %lld",&a,&b,&c);
        if(llabs(c+a-b)>=llabs(a-b)){
            printf("%lld\n",llabs(c+a-b));
        }
        if(llabs(c+a-b)<llabs(a-b)){
            if(llabs(b+c-a)<=llabs(a-b)){
                printf("%lld\n",llabs(b+c-a));
            }
            else{
                printf("%lld\n",llabs(a-b));
            }
        }

    }
    return 0;
}