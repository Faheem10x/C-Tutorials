// Codeforces 112A - Petya and Strings
#include<stdio.h>
int main(){
    int i,j,h=0,l=0,e=0;// wrt lower one 
    
    char arr[2][101];
    for(i=0;i<2;i++){

        scanf("%s",arr[i]);
for(j=0;arr[i][j]!='\0';j++){
    if(arr[i][j]>=97 && arr[i][j]<=122){
        arr[i][j]=arr[i][j]-32;

    }


}  
    }
    
        for(j=0;arr[0][j]!='\0';j++){
            if(arr[0][j]>arr[1][j]){
                h=1;
break;

        }
        else if(arr[0][j]==arr[1][j]){
    e=1;
        }
         else if(arr[0][j]<arr[1][j]){
            l=1;
          break;
        } 
        }
    
if(h==1){
    printf("1");
}
else if(l==1){
    printf("-1");
}
else if(e==1){
    printf("0");
}
    
    return 0;
        }
