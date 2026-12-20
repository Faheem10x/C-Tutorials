#include<stdio.h>
void max(int a,int b,int *m1,int *m2);
int main(){
    int x,y,m1,m2;
    printf("Enter number:");
    scanf("%d",&x);
        printf("Enter number:");
    scanf("%d",&y);
    max(x,y,&m1,&m2);
    if(x>y){
    printf("max=%d",m1);
    }
    else if(x<y){
        printf("max=%d",m2);
    }

    return 0;
}
void max(int a,int b,int *m1,int *m2){
  
        *m1=a-1;
    

        *m2=b-1;
    
    
}