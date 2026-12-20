// Codeforces 2275A - In Search of Conveinence
#include <stdio.h>
int main() {
    int t,x,y,r;
    scanf("%d",&t);
    for(int i=0;i<t;i++){ 
        scanf("%d %d %d",&x,&y,&r);
        printf("%d %d",x+r,y);
        printf("\n");

    }

    return 0;
}
