// linked list starts from here
// arrays size is not modifiable 
// once size is mentioned it cannot be changed
// this is why we use linked list where the size is flexible
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node{
    int data;
    struct node* next;
}; 
typedef struct node* node;
void traverselist(node ptr);
node insertatfirst(node head,int data);
node insertatindex(node head,int data,int index);
node insertatend(node head,int data);
int main(){
    node head=(node)malloc(sizeof(struct node));// defining the head node remember it is a pointer
    node second=(node)malloc(sizeof(struct node));
    node third=(node)malloc(sizeof(struct node));
    // link the head to the second and then second to the third
    head->data=8;
    head->next=second;
    // now the second to the third
    second->data=9;
    second->next=third;
    // now nullify the thirds next pointer
    third->data=10;
    third->next=NULL;
// now we defined the list of three data points 

        
/*insert an element at firsst
    head=insertatfirst(head,7);// changed the head to pointer and then printed the list
    traverselist(head); */


//  insert in somewhere near the middle this is important
/* head=insertatindex(head,6,1);
 traverselist(head); */


// inset at end
/*head=insertatend(head,7);
traverselist(head);*/

    return 0;
}
void traverselist(node ptr){
    while(ptr!=NULL){
printf("%d ",ptr->data);
ptr=ptr->next;// updata to the next node
    }
}
node insertatfirst(node head,int data){
    node ptr=(node)malloc(sizeof(struct node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
}
node insertatindex(node head,int data,int index){
    node ptr=(node)malloc(sizeof(struct node));
    node p=head;
    int i=0;
    while(i!=index-1){
        p=p->next;
        i++;// here p will point to just before index
    }
    ptr->next=p->next;
    p->next=ptr;
    ptr->data=data;
    return head;
}
node insertatend(node head,int data){
    node ptr=(node)malloc(sizeof(struct node));
    node p=head;
    while(p->next!=NULL){
        p=p->next;
    }
    p->next=ptr;
    ptr->next=NULL;
    ptr->data=data;
    return head;

}