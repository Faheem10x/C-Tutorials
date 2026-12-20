#include<stdio.h>
#include<string.h>
void slice(char str[100],int m,int n);
int main(){
    int m,n;
    char str[100],new[100];
    printf("Enter string:");
    fgets(str,100,stdin);
    printf("first number:");
    scanf("%d",&n);
    printf("second number");
    scanf("%d",&m);
    slice(str,m,n);
    

    return 0;
}
void slice(char str[100],int m,int n){
    int i;
     char new[50];
       if(n<m){
        for(i=n;i<=m;i++){
            new[i-n]=str[i];
        }
    }
    else if(n>m){
         for(i=m;i<=n;i++){
            new[i-m]=str[i];
         }
    }


    puts(new);
    
}