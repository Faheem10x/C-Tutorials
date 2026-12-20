// Codeforces 1899A - Game with Integers
#include <stdio.h>
int main() {
    int t,i,x;
    scanf("%d",&t);
    for(i=0;i<t;i++){
        scanf("%d",&x);
        if(x%3==0){
            printf("Second\n");
        }
        else{
            printf("First\n");
        }
    }
    return 0;
}