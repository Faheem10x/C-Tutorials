#include<stdio.h>// basically pointer to pointer
int main(){
    int age=22;
    int *ptr=&age;
    int **pptr;
    pptr=&ptr;
    printf("%u\n",&age);
    printf("%u\n",*pptr);
    printf("%u\n",**pptr)


    return 0;
}