// Codeforces 71A - Way Too Long Words
#include<stdio.h>
int main(){
int n,i,j;
char word[100];
scanf("%d",&n);
for(i=0;i<n;i++){
    scanf("%s",word);
for(j=0;word[j]!='\0';j++){

}
if(j<=10){
    printf("%s\n",word);
}
else{
    printf("%c%d%c\n",word[0],j-2,word[j-1]);
}
}
    return 0;
}