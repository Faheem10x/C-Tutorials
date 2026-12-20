#include <stdio.h>
int mloc(int k,int *arr,int size){
    int pos=k;
    for(int i=k+1;i<size;i++){
        if(*(arr+i)<*(arr+pos)){
            pos=i;
        }
    }
    return pos;
}
void printarray(int *arr,int size){
    for(int i=0;i<size;i++){
        printf("%d ",*(arr+i));
    }
}
int main() {
    int arr[10]={1,-10,23,-54,83,53,111,-234,1234,-983};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
        int m=mloc(i,arr,size);
        int temp=arr[i];
        arr[i]=arr[m];
        arr[m]=temp;
    }
    printarray(arr,size);
    return 0;
}