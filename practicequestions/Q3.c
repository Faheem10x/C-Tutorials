#include<stdio.h>
int main()
{
   int x,y,z;
   printf("Enter Three numbers:");
   scanf("%d,%d,%d",&x,&y,&z);
   if(x==y+z){
    printf("Yes");
   }
   else if(x==y-z){
    printf("Yes");
   }
   else if(x==(-1)*y+z){
    printf("Yes");
   }
   else{
    printf("Fuck you");
   }
return 0;

}