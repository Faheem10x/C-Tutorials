#include<stdio.h>
void fun(int n);
int main(){
fun(4);

    return 0;
}
void fun(int n){
if(n==0){
return;
}
else{
fun(n-1);
printf("%d\n",n);
}
}