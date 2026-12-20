#include<stdio.h>
void find(int a,int b,int c,int* max,int* min);
int main(){
    int a=10,b=20,c=5,max,min;
    find(a,b,c,&max,&min);
    printf("max=%d,min=%d",max,min);
    return 0;
}
void find(int a,int b,int c,int* max,int* min){
    if(a>=b && a>=c){
        *max=a;
    }
    else if(b>=a && b>=c){
        *max=b;
    }
    else if(c>=a && c>=b){
        *max=c;
    }
     if(a<=b && a<=c){
        *min=a;
    }
    else if(b<=a && b<=c){
        *min=b;
    }
    else if(c<=a && c<=b){
        *min=c;
    }
}