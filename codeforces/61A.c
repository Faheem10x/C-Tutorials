// Codeforces 61A - Ulta fast Mathematician
#include <stdio.h>
#include <string.h>
int main() {
 char arr[2][101]={0},ans[101]={0};
 int i,j,k;
    scanf("%s",arr[0]);// learned how to input 2D arrays
    scanf("%s",arr[1]);
    int n=strlen(arr[0]);
    for(i=0;i<n;i++){
            if(arr[0][i]==arr[1][i]){
                ans[i]='0';
            }
            else{
                ans[i]='1';
            }
        
    }
    for(k=0;k<n;k++){
        printf("%c",ans[k]);
    }
    return 0;
}