#include<stdio.h>
int main(){
    int n;
    int t1=0,t2=1,nextTerm;
    printf("Enter which term:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d\n",t1);
        nextTerm=t1+t2;
        t1=t2;
        t2=nextTerm;



    }
    return 0;
}