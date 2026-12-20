// binary search for a sorted array
#include <stdio.h>
int key(int arr[],int l,int r,int x){// x is the key
    if(r>=l){
    int mid=(l+r)/2;
    if(arr[mid]==x){
        return mid;
    }
    else if(arr[mid]>x){
    return key(arr,l,mid-1,x);
    }
    else{
    return key(arr,mid+1,r,x);
    }
}
else{
    return -1;
}
}
int main() {
    int arr[]={1,2,3,4,5,6,7,8,9},x=10,l=0,r=8;
    
    printf("%d\n",key(arr,l,r,x));
    return 0;
}
// crazy gooooood