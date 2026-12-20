// 26AI10006 Malik Mohammad Faheem PC07 17-08-2026
#include<stdio.h>
int totalpassengers(int *arr,int n);
int maximun(int *arr,int n);

int main(){
int n,passengers[50]={0},i,t;
printf("Enter number of stations:");
scanf("%d",&n);
printf("Enter passenger count:\n");
for(i=0;i<n;i++){
scanf("%d",&passengers[i]);
}
printf("Enter passenger threshold:");
scanf("%d",&t);
printf("\n");
printf("Total passengers:%d\n",totalpassengers(&passengers[0],n));
printf("Busiest Station:%d\n",maximun(&passengers[0],n));
printf("Second highest count:\n");
printf("Number of Increases:\n");
printf("Stations above threshold:\n");
printf("Longest Increasing Strech:\n");
return 0;
}
int totalpassengers(int *arr,int n){
int i,sum=0;
for(i=0;i<n;i++){
sum=sum+*(arr+i);
}
return sum;
}
int maximun(int *arr,int n){
int i,max=0;
for(i=0;i<n;i++){
if((*(arr+i))>max){
max=*(arr+i);
}
}
return max;
}

