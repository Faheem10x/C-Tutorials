// break statement is used to get out the loop
// break also exits nested loops
#include<stdio.h>
int main()
{
    int x;
do {
    printf("Enter a number:");
    scanf("%d",&x);
    if(x%7!=0){
       break;
    }
}
while(1);
printf("Invalid");
    return 0;
}