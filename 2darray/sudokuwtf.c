#include <stdio.h>
int main() {
    int n,i,j,rfail=-1,cfail=-1;
    scanf("%d",&n);
    int matrix[n][n];
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                scanf("%d",&matrix[i][j]);
            }
        }
int rcount[n], ccount[n];
for (i = 0; i < n; i++) {
    rcount[i] = 0;
    ccount[i] = 0;
}        printf("\n");
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                printf("%d ",matrix[i][j]);
            }
            printf("\n");
        }
        printf("\n");
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                if(matrix[i][j]){
                    rcount[i]++;
                    ccount[j]++;
                }
            }
        }
        for(i=0;i<n-1;i++){
            if(rcount[i]!=rcount[i+1]){
                rfail=0;
            }
            if(ccount[i]!=ccount[i+1]){
                cfail=0;
            }

        }
        if(cfail && rfail){
            printf("1\n");
        }
        else{
            printf("0\n");
        }
    return 0;
}