// note while writing these functions keep in mind that our list can be NULL or have 1 or 2 or 3 elements
// so prepare for each case carefully here we were a bit lenient
#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node* next;
};
typedef struct node* node;
void traverselist(node ptr);
node deletionfirst(node head);
node deletionmid(node head,int index);
node deletionlast(node head);
int main() {
    node head=(node)malloc(sizeof(struct node));
    node second=(node)malloc(sizeof(struct node));
    node third=(node)malloc(sizeof(struct node));

    head->data=1;
    head->next=second;


    second->data=2;
    second->next=third;


    third->data=3;
    third->next=NULL;
    
   
traverselist(head);

    return 0;
}
void traverselist(node ptr){
    while(ptr!=NULL){ // when ptr is not not null list will end
printf("Element: %d\n",ptr->data);
ptr=ptr->next;
    }
}
node deletionfirst(node head){
   node ptr=head;
    head=head->next;
    free(ptr);
    return head;
}
node deletionmid(node head,int index){
    node p=head;
    int i=0;
    while(i!=index-1){
        p=p->next;
        i++;
    }
    node q=p->next; // we want to delete q one
    node ptr=q;
    q=q->next;
    p->next=q; // dont forget to relink the list
    free(ptr);
    return head;
}
node deletionlast(node head){
    node p=head;
    while((p->next)->next!=NULL){
        p=p->next;
    }
    node ptr=p->next;
    p->next=NULL;
    free(ptr);
    return head;
}