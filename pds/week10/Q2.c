#include <stdio.h>
#include <stdlib.h>
struct poly{
 int data;
 struct poly* next;

};
typedef struct poly* node;
void addpoly(node first,node second){
    node ptr1=first;
    node ptr2=second;
    int i=0;
    int printed=0;
    while(ptr1!=NULL || ptr2!=NULL){
        int sum=0;
        if(ptr1!=NULL){
            sum+=ptr1->data; 
            ptr1=ptr1->next;
        }
        if(ptr2!=NULL){
            sum+=ptr2->data;
            ptr2=ptr2->next;
        }
        if(sum!=0){
            if(printed){
                printf(" + ");
            }
                if(i==0){
                    printf("%d",sum);
            }
                    else{
                        printf("%dx^%d",sum,i);
            }
            printed=1;
        }
           i++;
    }
    if(!printed){
        printf("0");
    }
}
int main() {
    int x=1;
    node head1=NULL;
    node tail1=NULL;
    while(1){
        scanf("%d",&x);
        if(x<0){
            break;
        }
        node new1=(node)malloc(sizeof(struct poly));
        new1->data=x;
        new1->next=NULL;
        
        if(head1==NULL){
            head1=new1;
            tail1=new1;
        }
        else{
            tail1->next=new1;
            tail1=new1;
        }

    }


       int y=1;
    node head2=NULL;
    node tail2=NULL;
    while(1){
        scanf("%d",&y);
        if(y<0){
            break;
        }
        node new2=(node)malloc(sizeof(struct poly));
        new2->data=y;
        new2->next=NULL;
        
        if(head2==NULL){
            head2=new2;
            tail2=new2;
        }
        else{
            tail2->next=new2;
            tail2=new2;
        }

    }
addpoly(head1,head2);




    return 0;
}