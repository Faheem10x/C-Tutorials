#include <stdio.h>
void reverse(char *str,int size){
    if(size==0){
        return ;
    }
    printf("%c",*(str+size-1));
    reverse(str,size-1);
}
int main() {
    char str[]="faheem";
    int n=(sizeof(str)/sizeof(char))-1;

    reverse(str,n);
    return 0;
}