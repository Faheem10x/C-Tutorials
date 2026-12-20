// for(;;) means keep running infinitely
#include<stdio.h>
int main() {
    char ch;
    int lcount=0,ucount=0,ncount=0;
    printf("Enter character:");
   
    for(;;){
    scanf("%c",&ch);
    if(ch=='\n'){
        break;
    }
    if(ch>='a' && ch<='z' ){
        lcount++ ;
    }
    if(ch>='A' && ch<='Z'){
        ucount++ ;
    }
    if(ch>='0' && ch<='9'){
        ncount++ ;
    }
}
printf("The number of lowercase:%d\n",lcount);
printf("The number of uppercase:%d\n",ucount);
printf("The number of digits is:%d\n",ncount);
    return 0;
}