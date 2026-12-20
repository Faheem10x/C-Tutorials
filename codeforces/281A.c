// Codeforces 281A - Word Capitalization
#include<stdio.h>
#include<string.h>
int main(){
    char arr[1001]={0};
    scanf("%s",arr);
    if(arr[0]>90){
    arr[0]=arr[0]-32;
    printf("%s",arr);
    }
else{
printf("%s",arr);
}
    return 0;
}