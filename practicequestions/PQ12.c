// yes it worked first time
#include<stdio.h>
int main()
{
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);
    if (marks>=30 && marks<=100){
        printf("PASS\n");
    }
    else if(marks>100 || marks<0){
        printf("Not Valid\n");
    }
    else {
        printf("FAIL\n");
    } 
    return 0;
}