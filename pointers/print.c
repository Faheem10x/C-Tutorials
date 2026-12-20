#include<stdio.h>
int main(){
    int i;
    char alphabet='a',*ptr=&alphabet;
    for(i=0;i<26;i++){

printf("%c\n",alphabet);
(*ptr)++;
    }
    return 0;
}