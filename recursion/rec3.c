#include<stdio.h>
int fibbonaci(int n);
int main(){
int n;
printf("Enter how many:");
scanf("%d",&n);
for(int i=1;i<=n;i++){
printf("%d\n",fibbonaci(i));
}
    return 0;
}
int fibbonaci(int n){
   if(n==1){
    return 0;
   }
   else if(n==2){
    return 1;
   }
      
    int fnm2=fibbonaci(n-2);
    int fnm1=fibbonaci(n-1);
    int fn=fnm1+fnm2;
    // printf("%d\n",fn);
    return fn;
}