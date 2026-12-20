// in this code we made a mistake of wrting x==1 as x=1
// so here the value of x gets changed to 1 and obviously 
// it prints whatever is written in if
// so use == to show equal to
#include<stdio.h>
int main()
{
    int x=2;
    if (x=1){
        printf(" x is equal to 1");
    }
    else {
        printf("x is not equal to 1");
    }
    return 0;
}