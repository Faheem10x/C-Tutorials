// Codeforces 2260A - Monocarp's Contest
#include<stdio.h>
int main(){
    int t,n,i,j,x,count=0,first=0,last=0;
    scanf("%d",&t);
    for(i=0;i<t;i++){
scanf("%d",&n);
for(j=0;j<n;j++){
    scanf("%d",&x);
 if(x==0){
    count++;
 }
 if(j==0){
first=x;
 }  
 if(j==n-1){
last=x;
 }  
}
if(count<2){
    printf("-1\n");
}
else{
if(first==0 && last==0){
    printf("0\n");
}
else if(first==0 && last!=0){
    printf("1\n");
}
else if(first!=0 && last==0){
    printf("1\n");
}
else if(first!=0 && last!=0){
    printf("2\n");
}
}
count=0;
    }
  
    return 0;
}