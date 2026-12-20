// Codeforces 200B - Drinks
#include <stdio.h>
int main() {
    float n,i,sum=0,x=0;
    scanf("%f",&n);
    for(i=0;i<n;i++){
        scanf("%f",&x);
        sum+=x;
    }
    printf("%f\n",(sum*1.0)/n);

    return 0;
}
