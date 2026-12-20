// Codeforces 705A - Hulk
#include <stdio.h>
int main() {
    int n,i;
    scanf("%d",&n);
    for(i=1;i<n;i++){
        if(i%2==0){
            printf("I love that ");
        }
        else{
            printf("I hate that ");
        }
    }
    if(i==n){
        if(n%2==1){
    printf("I hate it");
        }
        else{
            printf("I love it");
        }
    }

    return 0;
}
