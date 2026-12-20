#include <stdio.h>
#include <stdlib.h>
struct list{
    int data;
    struct list* next;
};
typedef struct list* node;
node concatenate(node first,node second){
node p1=first;
node p2=second;
if(p1!=NULL){
while(p1->next!=NULL){
    p1=p1->next;
}
    p1->next=p2;
    return first;
}
else{
    return second;
}
}
node remove_max(node list){
    node ptr=list;
    node max_ptr=NULL;
    node max_prev=NULL;
    node prev=NULL;
    int max=ptr->data;
        while(ptr!=NULL){
            if(ptr->data>=max){
                    max=ptr->data;
                    max_ptr=ptr;
                    max_prev=prev;
            }
                prev=ptr;
                ptr=ptr->next;
        }
        max_prev->next=max_ptr->next;
        free(max_ptr);
        return list;
}
node reverse_list(node list){
    node curr=list;
    node prev=NULL;
    node next=NULL;
        while(curr!=NULL){            
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
}
void print_list(node head){
    while(head!=NULL){
        printf("%d ",head->data);
        head=head->next;
    }
}
int main() {
    int x;
    node head=NULL;
    node tail=NULL;
    while(1){
        scanf("%d",&x);
        if(x<0){
            break;
        }
          node ptr=(node)malloc(sizeof(struct list));
        ptr->data=x;
        ptr->next=NULL;
        if(head==NULL){
            head=ptr;
            tail=ptr;
        }
        else{
            tail->next=ptr;
            tail=ptr;
        }
    }

        print_list(head);
    printf("\n\n");
        head=reverse_list(head);
        print_list(head);
    return 0;
}