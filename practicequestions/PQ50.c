#include<stdio.h>
void countvowels(char str[100]);
int main(){
    char str[100];
    printf("Enter string:");
    fgets(str,100,stdin);
    countvowels(str);
    return 0;
}
void countvowels(char str[100]){
    int i,count=0;
    for(i=0;str[i]!='\0';i++){
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'){
            count++;
        }

    }
printf("The number of vowels is:%d",count);
}