#include <stdio.h>
int main() {
    int m,i,j;
    printf("Enter dimension of square matrix: ");
    scanf("%d",&m);
    int matrix[m][m];
    for(i=0;i<m;i++){
        for(j=0;j<m;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("\n");
    for( i=0;i<m;i++){
        for( j=0;j<m;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for( i=0;i<m;i++){
        for( j=i;j<m;j++){
            if(i!=j){
            int temp=matrix[i][j];
            matrix[i][j]=matrix[j][i];
            matrix[j][i]=temp;
            }
        }
    }
     printf("\n");
    for( i=0;i<m;i++){
        for( j=0;j<m;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}