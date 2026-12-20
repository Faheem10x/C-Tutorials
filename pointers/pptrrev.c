#include<stdio.h>
int main(){
    //syntax
    int x=50;
    int *ptr=&x;
    int **pptr=&ptr;
    printf("%d\n",**pptr);



    return 0;
}