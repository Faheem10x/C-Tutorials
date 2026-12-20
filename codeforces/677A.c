// Codeforces 677A - Vanya and Fence
#include<stdio.h>
int main(){
    int n,h,i,count=0;
    scanf("%d %d",&n,&h);
    int arr[2*n-1];
for(i=0;i<2*n-1;i=i+2){
    scanf("%d",&arr[i]);
    if(arr[i]<=h){
        count++;
    }
    else if(arr[i]>h){
        count=count+2;
    }
}
printf("%d",count);

    return 0;
}