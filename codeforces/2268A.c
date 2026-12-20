// Codeforces 2268A - K is Important
#include <stdio.h>
int arr[100005]={0};
int main() {
    int t,n,k,count=0;
    long long score=0;
scanf("%d",&t);
int i,j;
for(i=0;i<t;i++){
    scanf("%d %d",&n,&k);
    for(j=0;j<n;j++){
        scanf("%d",&arr[j]);
    }
for(int m=0;m<n-k+1;m++){
if(arr[k-1]>=arr[n-k-count]){
    score+=arr[k-1];
for(int j=k-1;j<n-count-1;j++){
arr[j]=arr[j+1];
}
}
else{
    score+=arr[n-k-count];
for(int j=n-k-count;j<n-count-1;j++){
arr[j]=arr[j+1];
}
}
count++;
}
printf("%lld\n",score);
score=0;
count=0;
}
    return 0;
}
