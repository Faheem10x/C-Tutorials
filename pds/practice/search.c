#include <stdio.h>
void search(int *arr,int key,int size){
    if(size==0){
        return ;
    }
    search(arr,key,size-1);
 if(*(arr+size-1)==key){
    printf("found");
    return;
 }
}
int main() {
    int arr[5]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    search(arr,3,n);
    return 0;
}