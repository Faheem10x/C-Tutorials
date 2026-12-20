// Codeforces 158A - Next Round
#include<stdio.h>
int main(){
    int n,k,r,count=0,i;
    scanf("%d %d",&n,&k);
   
    int arr[n];
for(i=0;i<n;i++){
scanf("%d",&arr[i]);
}
r=arr[k-1];
for(i=0;i<n;i++){
    if(arr[i]>=r && arr[i]>0){
        count++;
    }
}

printf("%d",count);
    return 0;
}