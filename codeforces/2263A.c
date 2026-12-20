// Codeforces 2263A - Min Max Game
// min max game
#include<stdio.h>
int main(){
int t,n,x,i,j,onecount=0,zerocount=0;
char arr[500]={0};
scanf("%d",&t);
for(i=0;i<t;i++){
scanf("%d",&n);
for(j=0;j<=2*n-1;j++){
    scanf("%c",&arr[j]);
    if(arr[j]=='1'){
        onecount++;
    }
    else if(arr[j]=='0'){
        zerocount++;
    }
}
 if(onecount>=zerocount){
        printf("Bessie\n");
    }
    else{
        printf("Elsie\n");
    }
    onecount=0;
    zerocount=0;
}

return 0;
}