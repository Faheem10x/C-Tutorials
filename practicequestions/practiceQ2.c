#include<stdio.h>
int main(){
    int number,a,b,c,_1,_2,_3,_4,_5,_6 ;
    printf("Enter a 3-digit number:");
    scanf("%d",&number);
    if(number>=100 && number<=999)
    {
      a=number/100  ;
      b=(number/10)%10 ;
      c=number%10 ;
    _1=100*a+10*b+c;//abc
    _2=100*c+10*b+a;//cba
    _3=100*a+10*c+b;//acb
    _4=100*b+10*c+a;//bca
    _5=100*b+10*a+c;//bac
    _6=100*c+10*a+b;//cab
        // first assign then evaluate bitch
      if(a>b && a>c && b>c){
        printf("The largest number formed using it's digits is:%d\n",_1);
        printf("The smallest number formed using it's digit is:%d\n",_2);
        printf("Difference between largest and smallest number formed using it's digits is:%d",_1-_2);
      }
      else if(a>b && a>c && b<c){
        printf("The largest number formed using it's digits is:%d\n",_3);
        printf("The smallest number formed using it's digit is:%d\n",_4);
        printf("Difference between largest and smallest number formed using it's digits is:%d",_3-_4);
      }
      else if(b>c && b>a && c>a){
        printf("The largest number formed using it's digits is:%d\n",_4);
        printf("The smallest number formed using it's digit is:%d\n",_3);
        printf("Difference between largest and smallest number formed using it's digits is:%d",_4-_3);
      }
      else if(b>c && b>a && a>c){
        printf("The largest number formed using it's digits is:%d\n",_5);
        printf("The smallest number formed using it's digit is:%d\n",_6);
        printf("Difference between largest and smallest number formed using it's digits is:%d",_5-_6);
      }
      else if(c>a && c>b && a>b){
        printf("The largest number formed using it's digits is:%d\n",_6);
        printf("The smallest number formed using it's digit is:%d\n",_5);
        printf("Difference between largest and smallest number formed using it's digits is:%d",_6-_5);
      }
      else if(c>a && c>b && b>a){
        printf("The largest number formed using it's digits is:%d\n",_2);
        printf("The smallest number formed using it's digit is:%d\n",_1);
        printf("Difference between largest and smallest number formed using it's digits is:%d",_2-_1);
      }
      
    }
    else {
        printf("Not a valid input");
    }
    return 0;
}
// got to make it smaller 
// to adjust for equal cases