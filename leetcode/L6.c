#include<stdio.h>
int main(){
    int x,i;
    printf("Enter number:");
    scanf("%d",&x);
    if(x>=0){
    for(i=0;i>=0;i++){
        if(x>=i*i && x<=(i+1)*(i+1)){
            if(x==i*i || x==(i+1)*(i+1)){
                 printf("True");
            break;

            }
            else{
            printf("False");
            break;
            }
        }
    }
}
else{
    printf("Invalid");
}


    return 0;
}