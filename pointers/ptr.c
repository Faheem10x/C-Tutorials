#include<stdio.h>
int main(){
    int age=22;
    int *ptr;
    ptr=&age;
    int _age=*ptr;
    printf("%d\n",_age);
    printf("%p\n",&age);// use %p or %u
     printf("%p\n",ptr);// use %p or %u prints address of age
      printf("%p\n",&ptr);// use %p or %u
       printf("%u\n",&age);// use %p or %u
     printf("%u\n",ptr);// use %p or %u
      printf("%u\n",&ptr);// use %p or %u print address of ptr
      printf("%d\n",*ptr);// goes to address of variavle which is stored in ptr and then prints that in this case age
       printf("%d\n",*(&age));// print value at addres

    return 0;
}
/*Declaring  pointers
int *ptr,char *ptr, float *ptr
age adress value 
and pointer value is same obviously */