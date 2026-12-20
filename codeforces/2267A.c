// Codeforces 2267A - Turn Into a Parlindrome
#include <stdio.h>
#include <string.h>
int main() {
    int t,n,i,j,k,l,m,count=0;
    char c,arr[101]={0};
    scanf("%d",&t);
for(i=0;i<t;i++){
    scanf("%d %c",&n,&c);
    for(j=0;j<n;j++){
        scanf(" %c",&arr[j]);
    }
    arr[n]='\0';
    for(k=0;k<n/2;k++){
        if(arr[k]!=arr[n-1-k]){
            if((arr[k]==c) || (arr[n-1-k]==c)){
                count++;
            }
            else{
                count+=2;
            }
        }
    }
    printf("%d\n",count);
    count=0;
}
    return 0;
}