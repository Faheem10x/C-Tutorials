// Codeforces 116A - Tram
#include<stdio.h>
int main(){
    int n,i,j,k,sum=0,max=0;
    scanf("%d",&n);
    int arr[n][3];
    for(i=0;i<n;i=i+1){
        for(j=0;j<3;j=j+2){
            scanf("%d",&arr[i][j]);
        }
    }
    for(k=0;k<n;k++){
        sum=sum+arr[k][2]-arr[k][0];
        if(sum>max){
            max=sum;
        }

    }
    printf("%d",max);

    return 0;
}