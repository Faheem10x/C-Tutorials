#include<stdio.h>
int main(){
    int aadhar[5],i;
    int *ptr=&aadhar[0];
    for(i=0;i<5;i++){
        printf("%d index",i);
        scanf("%d",ptr+i);
    }
    for(int j=0;j<5;j++){
        printf("%d index=%d\n",j,*(ptr+j));
    }

    return 0;
}