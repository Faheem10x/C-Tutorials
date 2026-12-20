#include<stdio.h>
void square(int n);
void _square(int *n);
int main(){
    // call by value we pass value of variable as argument
int number=4;
square(number);
printf("number:%d\n",number);
// number remains unchanged despite changing it in the user defined fucntion
// call by refrence we pass address of variable as argument
_square(&number);
printf("number:%d\n",number);
    return 0;
}
void square(int n){
    n=n*n;
    printf("square:%d\n",n);
}
void _square(int* n){// int* n the compiler expects a address inplace of n so that is how we can understand it basically this notation expects an addrerss 
    // this helps us to change value of a variable throughtout a program 
    *n=(*n)*(*n);
    printf("square:%d\n",*n);
}
// when using int* in functions it means to only and only accept memory address