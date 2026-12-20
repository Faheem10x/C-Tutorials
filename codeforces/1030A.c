// Codeforces 1030A - In Search of an Easy Problem
#include<stdio.h>
int main(){
    int n,i,count=0;
    scanf("%d",&n);
    int arr[2*n-1];
    for(i=0;i<2*n-1;i=i+2){
        scanf("%d",&arr[i]);
        if(arr[i]==1){
            count++;
        }
    }
    if(count==0){
        printf("EASY");
    }
    else{
        printf("HARD");
    }
    return 0;
}