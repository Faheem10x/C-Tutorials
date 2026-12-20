#include<stdio.h>
int main(){
    int n,i,j,k,l,m;
    printf("Enter number:");
    scanf("%d",&n);
    for(i=1;i<=n-1;i++){
        for(j=1;j<=i;j++){
printf("*");
        }
        for(k=1;k<=2*(n-i)-1;k++){
            printf(" ");
        }
        for(l=1;l<=i;l++){
            printf("*");
        }
        printf("\n");
    }
     for(m=1;m<=2*n-1;m++){
            printf("*");
        }
    return 0;
}