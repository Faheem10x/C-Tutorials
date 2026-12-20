#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node* next;
};
typedef struct node* node;
int searching(node head,int key){
    node ptr=head;
    while(ptr!=NULL){
        if(ptr->data==key){
            return 1;
        }
        ptr=ptr->next;
    }
    return 0;

}
void printback(node head){
   node ptr=head;
   if(ptr==NULL){
    return ;
   }
   else{
   printback(ptr->next);
   printf("%d ",ptr->data);
   }
}
int main() {
    node head=(node)malloc(sizeof(struct node));
    node second=(node)malloc(sizeof(struct node));
    node third=(node)malloc(sizeof(struct node));
    node fourth=(node)malloc(sizeof(struct node));

    head->data=1;
    head->next=second;

    second->data=2;
    second->next=third;

    third->data=3;
    third->next=fourth;

    fourth->data=4;
    fourth->next=NULL;

    printback(head);
   

    return 0;
}