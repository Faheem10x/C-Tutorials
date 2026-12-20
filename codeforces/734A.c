// Codeforces 734A - Anton and Danik
#include<stdio.h>
int main(){
    int n,i,d=0,a=0;
    scanf("%d",&n);
    char arr[n+1];
    scanf("%s",arr);
    for(i=0;i<n;i++){
if(arr[i]=='A'){
a++;
}
else if(arr[i]=='D'){
d++;
}
    } 
    if(a>d){
        printf("Anton");
    }
    else if(a<d){
        printf("Danik");
    }
    else{
        printf("Friendship");
    }
    return 0;
}