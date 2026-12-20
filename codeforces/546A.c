// Codeforces 546A - Soldier and Bananas
// soldier and bananas
#include<stdio.h>
int main(){
    int k,w,i,n,sum=0;
     
    scanf("%d %d %d",&k,&n,&w);
for(i=1;i<=w;i++){
sum=sum+i*k;
}
if(sum<=n){
  printf("0");
    }
  if(sum>n){
    printf("%d",sum-n);
  }
    return 0;
}