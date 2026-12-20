#include<stdio.h>
int main(){
int age=20;
int *ptr=&age;
int _age=*ptr;
printf("%p\n",ptr);
printf("%p\n",&age);
// value
printf("%d\n",*ptr);
int x;
int *pptr=&x;
*pptr=5;
printf("%d,%d\n",x,*pptr);
(*pptr)++;
printf("%d,%d\n",x,*pptr);
++(*pptr);
printf("%d,%d\n",x,*pptr);
    return 0;
}
// type of pointer depends on the variable that the pointer points to
// %p to print memory address in hexadecimal form
// &u for better looking address