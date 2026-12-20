#include <stdio.h>
void input1(int m,int n,int A[m][n]){
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&A[i][j]);
    }
}
}
void input2(int n,int p,int B[n][p]){
for(int i=0;i<n;i++){
    for(int j=0;j<p;j++){
        scanf("%d",&B[i][j]);
    }
}
}
void multiply(int m,int n,int p,int C[m][p],int A[m][n],int B[n][p]){
for(int i=0;i<m;i++){
    for(int j=0;j<p;j++){
        C[i][j]=0;
        for(int k=0;k<n;k++){
            C[i][j]+=A[i][k]*B[k][j];
        }
    }
}// remember this multiplying funcion for the future
}
int main() {
    int m,n,p; // for a;
scanf("%d %d %d",&m,&n,&p);// m n p
printf("\n");
int A[m][n],B[n][p],C[m][p];
input1(m,n,A);
printf("\n");
input2(n,p,B);
printf("\n");
multiply(m,n,p,C,A,B);
for(int i=0;i<m;i++){
    for(int j=0;j<p;j++){
printf("%d ",C[i][j]);
    }
    printf("\n");
}
printf("\n");
    return 0;
}