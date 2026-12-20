#include<stdio.h>
int main()
{
    long long n,temp1,sum=0,temp2,sume=0,sumo=0,temp3,temp4;
    printf("Enter a whole number:");
    scanf("%lld",&n);
    if(n>=0){
    for(int i=1;i>=1;i++){
      if((n%10)%2==0){
        temp3=n%10 ;
        sume=sume+temp3;
      }  
      else if((n%10)%2!=0){
        temp4=n%10;
        sumo=sumo+temp4;
      }
     temp2=n/10;
        sum=sum+n-10*temp2;
        if(temp2==0){
            temp1=i;
            break;
        }
        n=n/10;
    }
    printf("The number of digits of this number is %lld\n",temp1);
    printf("The sum of the digits is:%lld\n",sum);
    printf("The sum of the even digits is:%lld\n",sume);
    printf("The sum of the odd digits is:%lld\n",sumo);
}
else{
    printf("Invalid");
}
    return 0;
}