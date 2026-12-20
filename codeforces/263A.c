// Codeforces 263A - Beautiful Matrix
#include<stdio.h>
#include<stdlib.h>
int main(){
    int arr[5][5],i,j,x,y;
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
    scanf("%d",&arr[i][j]);
    if(arr[i][j]==1){
        x=i;// to store x cord
        y=j;// to store y cord
    }
        }
    }
    printf("%d",abs(x-2)+abs(y-2));
    return 0;
}