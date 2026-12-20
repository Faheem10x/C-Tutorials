#include <stdio.h>
void foo(int n){
int data;
if(n==0){
    return;
}
scanf("%d",&data);
foo(n-1);
printf("%d\n",data);
}
void foo1(int n){
int data;
if(n==0){
    return;
}
scanf("%d",&data);
printf("%d\n",data);
foo1(n-1);
}
void foo2(int n){
    int data;
if(n==0){
    return;
}
foo2(n-1);
scanf("%d",&data);
printf("%d\n",data);
}
int main() {
    int k;
    scanf("%d",&k);
    foo(k);
    foo1(k);
    foo2(k);
    return 0;
}