#include<stdio.h>
int main(){
    /* int m1=97,m2=98,m3=89; // very long
    int marks[]={97,98,89}; // using array
     // scanf("%d",&marks[3]);
    printf("%d",marks[1]);
    */
    int mark[3];
    
    printf("Enter phy:");
    scanf("%d",&mark[0]);
    printf("Enter chem:");
    scanf("%d",&mark[1]);
    printf("Enter math:");
    scanf("%d",&mark[2]);
    printf("phy=%d,chem=%d,math=%d",mark[0],mark[1],mark[2]);
    return 0;
}