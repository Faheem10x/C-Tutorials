#include<stdio.h>
#include<string.h>
void salt(char pwd[]);
int main(){
    char pwd[100];
    printf("Enter password:");
gets(pwd);
    salt(pwd);
    return 0;
}
void salt(char pwd[]){
char salting[]="123";
strcat(pwd,salting);
printf("Salted password:");
puts(pwd);

}