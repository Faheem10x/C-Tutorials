#include <stdio.h>
#include <stdlib.h>
#define MAXLEN 100
typedef struct{
    char element[MAXLEN];
    int front;
    int back;
}queue; 
queue init(){
    queue Q;
    Q.front=0;
    Q.back=MAXLEN-1;
    return Q;
}
int isEmpty(queue Q){
    if(Q.front==(Q.back+1)%MAXLEN){
        return 1;
    }
    else{
        return 0;
    }
}
int isFull(queue Q){
    if(Q.front==(Q.back+2)%MAXLEN){
        return 1;
    }
    else{
        return 0;
    }
}
char front(queue Q){
    if(isEmpty(Q)){
        printf("\nQueue is Empty\n");
        return '\0';
    }
    else{
        return Q.element[Q.front];
    }
}
queue enqueue(queue Q,char ch){
    if(isFull(Q)){
        printf("\nQueue is Full\n");
        return Q;
    }
    else{
        if(++Q.back==MAXLEN){
            Q.back=0;
        }
        Q.element[Q.back]=ch;
        return Q;
    }
}
queue dequeue(queue Q){
    if(isEmpty(Q)){
        printf("\nQueue is empty\n");
        return Q;
    }
    else{
        if(++Q.front==MAXLEN){
            Q.front=0;
        }
        return Q;
    }
}
void print(queue Q){
    if(isEmpty(Q)){
        printf("\nQueue is Empty\n");
        return ;
    }
    else{
        int i=Q.front;
        while(1){
            printf("Element: %c\n",Q.element[i]);
            if(i==Q.back){
                return ;
            }
            if(++i==MAXLEN){
                i=0;
            }
        
        }
    }
}
int main() {

    
    return 0;
}