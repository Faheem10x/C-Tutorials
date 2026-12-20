#include <stdio.h>
void input(int n,int matrix[n][n]){
    int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
}
int main() {
    int n,i,j,count=-1;
    scanf("%d",&n);
   int matrix[n][n];
   input(n,matrix);
   for(i=0;i<n;i++){
    for(j=i+1;j<n;j++){
        if(matrix[i][j]!=0){
count=0; // bro do it slowly dont rush
break;
        }
        else{
count=1;
        }
    }
    if(count==0){
        break;
    }
    }
   printf("%d\n",count);
   
    return 0;
}