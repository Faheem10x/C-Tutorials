#include<stdio.h>
#include<math.h>
int main(){
    int n;
    float x;
    printf("Enter number:");
    scanf("%d",&n);
    if(n>0){
    x=1.0*log(n)/log(3);
    if(x==(int)x){
        printf("True");
    }
    else{
        printf("False");
    }
}
else{
    printf("INVALID");
}

    


    return 0;
}