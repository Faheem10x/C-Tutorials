#include<stdio.h>
void ltu(char str[50]);
int main(){
    char str[50];
    fgets(str,50,stdin);
    ltu(str);


    return 0;
}
void ltu(char str[50]){
    int i;
    char std[50];
    for(i=0;str[i]!='\0';i++){
        if(str[i]>='a'&& str[i]<='z'){
        std[i]=str[i]-32;}
        else if(str[i]>='A'&& str[i]<='Z'){
            std[i]=str[i]+32;
        }
        else{
            std[i]=std[i];
        }

    }
    std[i]='\0';
    puts(std);
}