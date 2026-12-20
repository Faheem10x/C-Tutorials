#include<stdio.h>
int main(){
    float  n;
    int sum;
    sum=0 ;
    printf("Enter a natural number:");
    scanf("%f",&n);
    if(n>=1 && n==(int)n){
    for(int i=1;i<=n;i++){
        sum=sum+i ;
    }
    printf("The sum is %d\n",sum);
    for(int x=n;x>=1;x--){
        printf("%d\n",x);
    }
}
else {
    printf("Not a valid input");
}
    return 0;
}