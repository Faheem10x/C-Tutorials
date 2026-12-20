// Codeforces 1850A - To My Critics
#include<stdio.h>
int main(){
    int n,i,a,b,c,x;
        scanf("%d",&n);
    for(i=0;i<n;i++){
  scanf("%d %d %d",&a,&b,&c);
  if(a+b>=10){
printf("YES\n");
  }
  else if(b+c>=10){
printf("YES\n");
  }
  else if(a+c>=10){
printf("YES\n");
  }
  
else{
    printf("NO\n");
}
    }

    return 0;
}