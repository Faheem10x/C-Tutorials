// Codeforces 2259A - Moo Language School
#include<stdio.h>
int main(){
    int t,n,k,f,i,j,l,count=0,zcount=0;
    char x;
    scanf("%d",&t);
    for(i=0;i<t;i++){
    scanf("%d %d",&n,&k);
    f=n/k;
    for(j=1;j<=f;j++){
        for(l=1;l<=k;l++){
scanf(" %c",&x);
if(x=='0'){
    zcount++;    
}
    }
    if(zcount==0){
        count++;
    }
    zcount=0;
    }
    printf("%d\n",count);
    count=0;
}
    return 0;
}
// beware of input buffer