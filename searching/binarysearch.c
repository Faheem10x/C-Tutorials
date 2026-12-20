#include <stdio.h>
int binarysearch(int x[],int size,int key);
int main() {
    
    return 0;
}
int binarysearch(int x[],int size,int key){
int L,R,MID;
L=-1,R=size;
while(L+1!=R){
MID=(L+R)/2;
if(x[MID]<=key){
    L=MID;
}
else{
    R=MID;
}
}
if(L>=0 && x[L]==key){
    return L;
}
else{
    return -1;
}
}
