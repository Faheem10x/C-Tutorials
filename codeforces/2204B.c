// Codeforces 2204B - Right Maximum
// right maximum
#include <stdio.h>
int main() {
    int t,n,i,j,count=0,max=0;
    scanf("%d",&t);
    for(i=0;i<t;i++){
        scanf("%d",&n);
        int arr[200005];
        for(j=0;j<n;j++){
            scanf("%d",&arr[j]);
        }
        max=arr[0];
            arr[n]=0;
        for(int k=0;k<n;k++){
 if(arr[k]>=max){
max=arr[k];
count++;
 }
 else{
 }
        }
        printf("%d\n",count);
        count=0;
        max=0;
    }
    return 0;
}