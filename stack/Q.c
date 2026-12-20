#include <stdio.h>
#include <stdlib.h>
#define MAXLENGHT 100
typedef struct{
    char element[MAXLENGHT];
    int top;
}stack;
stack init(){
    stack S;
    S.top=-1;
    return S;
}
stack push(stack S,char ch){
    S.top++;
    S.element[S.top]=ch;
    return S;
}
stack pop(stack S){
    S.top--;
    return S;
}
char get(stack S){
    return S.element[S.top];
}
int main() {
    stack S=init();
    char str[50];
    int i=0;
    char a;
    fgets(str,50,stdin);
    while(str[i]!='\0'){
        a=str[i];
        if(a==')' || a==']' || a=='}'){
            if(a==')' && get(S)=='('){
                printf("OK\n");
                S=pop(S);
            }
            else if(a==']' && get(S)=='['){
                printf("OK\n");
                   S=pop(S);
            }
            else if(a=='}' && get(S)=='{'){
                printf("OK\n");
                   S=pop(S);
            }
            else{
                printf("BAD\n");
                return 0;
            }
        }
        else if(a=='(' || a=='[' || a=='{'){
            S=push(S,a);
        }
        i++;
    }
    return 0;
}