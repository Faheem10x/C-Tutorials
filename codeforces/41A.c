// Codeforces 41A - Translation
#include<stdio.h>
#include<string.h>
int main(){
    int count=0;
    char arr[101],reversearr[101];
    scanf("%s",arr);
    scanf("%s",reversearr);
    if(strlen(arr)==strlen(reversearr)){
    int i;
    for(i=0;i<strlen(arr);i++){
        if(arr[i]==reversearr[strlen(arr)-1-i]){
            count++;
        }
    }
    if(count==strlen(arr)){
        printf("YES");
    }
    else{
        printf("NO");
    }
}
else{
    printf("NO");
}
    return 0;
}