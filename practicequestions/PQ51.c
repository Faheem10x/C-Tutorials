#include<stdio.h>
void checkchar(char str[100],char x);
int main(){
    char str[100],x;
    fgets(str,100,stdin);
    printf("Which character:");
    scanf("%c",&x);
    checkchar(str,x);
    return 0;
}
void checkchar(char str[100],char x){
int i,count=0;
for(i=0;str[i]!='\0';i++){
    if(str[i]==x){
        count++;
    }
}
 if(count>0){
      
        printf("True");
    }
    else{
        printf("False");
    }
}