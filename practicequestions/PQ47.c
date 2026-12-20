#include<stdio.h>
int main(){
    char fullname[90];
   // printf("Enter fullname:");
     // scanf("%s",fullname);
fgets(fullname,90,stdin);
puts(fullname);
    return 0;
}