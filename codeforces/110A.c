// Codeforces 110A - Nearly Lucky Number
#include<stdio.h>
#include<string.h>
int main(){
    int i,count=0;
    char arr[30];
    scanf("%s",arr);
   for(i=0;i<strlen(arr);i++){
if(arr[i]=='4' || arr[i]=='7'){
    count++;
}
   }
   if(count==4 || count==7){
    printf("YES");
   }
   else{
    printf("NO");
   }

    return 0;
}