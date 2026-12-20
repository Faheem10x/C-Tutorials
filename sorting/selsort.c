#include <stdio.h>
int minloc(int x[],int size,int k){
    int pos,i;
    pos=k;
    for(i=k+1;i<size;i++){
        if(x[i]<x[pos]){
            pos=i;
        }
    }
    return pos;
    
}
int selsort(int x[],int size){
int m,i,temp;
for(i=0;i<size;i++){
    m=minloc(x,size,i);
    temp=x[i];
    x[i]=x[m];
    x[m]=temp;
}

}
int main() {
    
    return 0;
}