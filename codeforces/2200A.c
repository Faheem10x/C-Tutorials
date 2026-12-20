// Codeforces 2200A - Eating game
#include <stdio.h>
int main() {
    int t,i,j,n,a[11]={0},max=0,count=0;
    scanf("%d",&t);
    for(i=0;i<t;i++){
        scanf("%d",&n);
        for(j=0;j<n;j++){
            scanf("%d",&a[j]);
            if(a[j]>max){
                max=a[j];
            }
        }
        for(int k=0;k<n;k++){
            if(a[k]==max){
                count++;
            }
        }
        printf("%d\n",count);
        max=0;
        count=0;
    }
    return 0;
}