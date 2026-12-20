#include<stdio.h>
void swap(int a, int b);
void _swap(int* a,int* b);
int main(){
    int a=3,b=5;
    printf("a=%d,b=%d\n",a,b);
    swap(a,b);
        printf("a=%d,b=%d\n",a,b);
        _swap(&a,&b);
 printf("a=%d,b=%d\n",a,b);
    return 0;
}
// call by value
void swap(int a,int b){
    int t=a;
    a=b;
    b=t;
    printf("a=%d,b=%d\n",a,b);
}
// call by refrence
void _swap(int* a,int* b){
int t=*a;
*a=*b;
*b=t;
    printf("a=%d,b=%d\n",*a,*b);
}