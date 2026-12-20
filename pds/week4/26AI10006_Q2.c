#include<stdio.h>
int main(){
int n,r,c,_c,__c,s;
printf("Enter number:");
scanf("%d",&n);
if(n>=2 && n<=20){
for(r=1;r<n;r++){
for(c=1;c<=r;c++){
printf("%c",'*');
}
for(_c=1;_c<=(2*(n-r)-1);_c++){
printf("%c",' ');
}
for(__c=1;__c<=r;__c++){
printf("%c",'*');
}
printf("\n");
}
for(s=0;s<2*n-1;s++){
printf("%c",'*');
}
}
return 0;
}
