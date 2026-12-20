#include <stdio.h>
int canchange(int n){
    int a;
    if(n==0){
        return 0;
    }
    if(n==3 || n==5 || n==10){
        return 1;
    }
    if(n<3){
        return -1;
    }
a=canchange(n-10);
if(a>0){
    return a+1;
}
a=canchange(n-5);
if(a>0){
    return a+1;
}
a=canchange(n-3);
if(a>0){
    return a+1;
}
return -1;

}
int main() {
    int n;
    scanf("%d",&n);
    printf("%d\n",canchange(n));
    return 0;
}