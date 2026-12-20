#include<stdio.h>
int main(){
    int n,j=0,i;
    printf("Enter how many numbers:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter number:");
        scanf("%d",&arr[i]);
        if(arr[i]%2!=0){
            j++;

            
        }
    }
    printf("%d\n",j);

    
    return 0;
}