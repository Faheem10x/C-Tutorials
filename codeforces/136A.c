// Codeforces 136A - Presents
#include <stdio.h>
int main() {
    int arr[101]={0},n,i,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
      for(j=0;j<n;j++){
        if(arr[j]==i+1){
            printf("%d ",j+1);
        }
      }
    }
    return 0;
}