#include<stdio.h>
int main(){
    int arr[2][10],i,j;
    for(int m=0;m<2;m++){
        for(j=0;j<10;j++){
            arr[0][j]=2*(j+1);
             arr[1][j]=3*(j+1);
               printf("%d\n",arr[m][j]);
        }
    
  
    }
    
    return 0;
}