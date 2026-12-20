#include<stdio.h>
void find(int a,int b,int* max);
int main(){
    int a=5,b=6,max=0;
    find(a,b,&max);
    printf("%d",max);

    return 0;
}
void find(int a,int b,int* max){
    if(a>b){
        *max=a;
    }
    else if(a<b){
        *max=b;
    }
}
