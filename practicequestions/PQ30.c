#include<stdio.h>
int main()
{
    int x,mod,wtf=3;
    printf("Enter a natural numnber:");
    scanf("%d",&x);
    if(x==1){
        printf("1 is neither prime nor compostie");
    }
    else if(x==2){
        printf("2 is prime");
    }
    else if(x>=3){
    for(int i=2;i<x;i++){
    mod=x%i;  
    if(mod==0){
        wtf=0;
        break;
    }
    else if(wtf!=0){
        wtf=1;
    }
    }
}
 if(wtf==1){
    printf("%d is prime",x);
}
if(wtf==0) {
    printf("%d is not prime",x);
}
    return 0;
}