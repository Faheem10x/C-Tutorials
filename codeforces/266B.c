// Codeforces 266B - Queue at the School
#include<stdio.h>
int main(){
    int n,t,i,j;
    char line[100]={0};
    scanf("%d %d",&n,&t);
    scanf("%s",line);
    for(j=0;j<t;j++){
for(i=0;line[i]!='\0';i++){
    if(line[i]=='B' && line[i+1]=='G'){
        line[i]='G';
        line[i+1]='B';
        i++;
    }
}
    }
printf("%s",line);
    return 0;
}