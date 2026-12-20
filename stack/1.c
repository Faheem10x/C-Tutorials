#include <stdio.h>
#include <stdlib.h>
typedef struct{
    char element[3];
    int top;
}stack;

stack init(){
    stack S;
    S.top=-1;
        return S;
}
int isEmpty(stack S){
    return(S.top==-1);
}
int isFull(stack S){
    return(S.top==2);
}
char top(stack S){
    if(isEmpty(S)){
        return 0;
    }
    return S.element[S.top];
}
stack push(stack S,char ch){
    if(isFull(S)){
            printf("Stack is already full\n");
        return S;
    }
    S.top++;
    S.element[S.top]=ch;
    return S;
}
stack pop(stack S){
    if(isEmpty(S)){
        printf("Stack is Empty\n");
        return S;
    }
    S.top--;
    return S;   
}
void print(stack S){
    if(isEmpty(S)){
        printf("Stack is empty");
        return ;
    }
    int i=0;
    for(i=S.top;i>=0;i--){
        printf("Element: %c\n",S.element[i]);
    }
}
int main() {
    stack S;
    S=init();
    S=push(S,'c');
    S=push(S,'p');
    S=push(S,'e');
    print(S);
    for(int i=0;i<3;i++){
        S=pop(S);
    }
    print(S);
    
    return 0;
}
