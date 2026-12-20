#include<stdio.h>
int main()
{
    int x,y,wth;
    printf("Enter lower limit:");
    scanf("%d",&x);
     printf("Enter upper limit:" );
    scanf("%d",&y);
    if(x<y){
    for(int i=x;i<=y;i++){
        for(int t=2;t<i;t++){
            if(i%t==0){
                wth=1;
                break;
            }
            else{
                wth=0;
            }
        }
if(wth==0){
    printf("%d\n",i);
}

    }
    }
    else{
        printf("Not a valid input");
    }   
    return 0;
}