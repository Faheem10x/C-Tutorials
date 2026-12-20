// Codeforces 59A - Word
#include<stdio.h>
#include<string.h>
int main(){
    int i,upper=0,lower=0;
    char word[100]={0};
    scanf("%s",word);
for(i=0;i<strlen(word);i++){
if(word[i]>=65 && word[i]<=90){
    upper++;
}
else if(word[i]>=97 && word[i]<=122){
    lower++;
}

}
if(upper>lower){
for(i=0;i<strlen(word);i++){
    if(word[i]>=97 && word[i]<=122){
word[i]=word[i]-32;
    }
}
}
else if(upper<=lower){
for(i=0;i<strlen(word);i++){
    if(word[i]>=65 && word[i]<=90){
word[i]=word[i]+32;
    }
}
}
printf("%s",word);
    return 0;
}