#include<stdio.h>
int main(){
    int i,n,s=0,p=1,temp;
    printf("n=");
    scanf("%d",&n);
    temp=n;
for(i=1;i>=1;i++){
    s=s+n%10;
    p=p*(n%10);
    n=n/10;
    if(n==0){
        break;
    }
}
if(temp%(s+p)==0){
    printf("True");
}
else{
    printf("False");
}

    return 0;
}