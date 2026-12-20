// Codeforces 2266A - Good Contest
#include <stdio.h>
int main() {
    int  n,t,i,min=100000,x,j;
    scanf("%d",&t);
    for(i=0;i<t;i++){
scanf("%d",&n);
for(j=0;j<3;j++){
scanf("%d",&x);
if(x<min){
    min=x;
}
}
printf("%d\n",n-min);
min=100000;
    }
    return 0;
}