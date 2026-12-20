#include<stdio.h>
void swap(int arr[],int n,int *ptr);
int main(){
int n,ptr;
printf("Enter how many:");
scanf("%d",&n);
int arr[n];
for(int j=0;j<n;j++){
    printf("Enter:");
    scanf("%d",&arr[j]);
}
swap(arr,n,&ptr);
for(int j=0;j<n;j++){
printf("%d\n",arr[j]);
}
    return 0;
}
void swap(int arr[],int n,int *ptr){
    int temp;
ptr=&arr[0];
for(int i=0;i<n/2;i++){
    temp=*ptr;
    *ptr=*(ptr+n-2*i-1);
    *(ptr+n-2*i-1)=temp;
    ptr++;
    
}
}