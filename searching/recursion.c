#include <stdio.h>
int binarysearch(int arr[],int key,int l,int r){
int mid=(l+r)/2;// dont tell me aboout int overflow
if(arr[mid]==key){
    return mid;
}
else if(arr[mid]<key){
return binarysearch(arr,key,mid+1,r);
}
else{
return binarysearch(arr,key,l,mid-1);
}

}
int main() {
    
    return 0;
}
// for this code to work l and r should be exlusive
