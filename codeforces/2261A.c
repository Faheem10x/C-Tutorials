// Codeforces 2261A - Hey,It's Me, Souvlakity
#include <stdio.h>
int main() {
 int t,n,max=-1,min=102,count=0;
 char bin[105];
 scanf("%d",&t);
 for(int i=0;i<t;i++){
    scanf("%d",&n);
   for(int j=0;j<n;j++){
    scanf(" %c",&bin[j]);
    if(bin[j]=='1'){
        count++;
    }
   }
   if(count!=2){
   for(int j=0;j<n;j++){
    if(bin[j]=='1'){
        if(j+1>=max){
            max=j+1;
        }
        if(j+1<=min){
            min=j+1;
        }
    }
   }
printf("%d\n",max-min);
   }
   else{
    printf("1\n");
   }
max=-1;
min=102;
count=0;
 }
    return 0;
}
