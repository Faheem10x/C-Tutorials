// 26AI10006 Malik Mohammad Faheem PC07 10-08-2026
#include<stdio.h>
int main(){
int first,second,firstarr[20]={0},secondarr[20]={0},sumarr[20]={0},i,j,k,l,m,s;

printf("Enter the highest power of x for the first polynomial:");
scanf("%d",&first);
for(i=0;i<=first;i++){
printf("Enter the coefficient for power %d:",i);
scanf("%d",&firstarr[i]);
}
printf("\n");
printf("Enter the highest power of x for the second polynomial:");
scanf("%d",&second);
for(j=0;j<=second;j++){
printf("Enter the coefficient for power %d:",j);
scanf("%d",&secondarr[j]);
}
printf("\n");
printf("Original polynomials are:\n");
for(k=0;k<first;k++){
if(firstarr[k]==0){
continue;
}
else{
printf("%dx^%d+",firstarr[k],k);
}
}
printf("%dx^%d\n",firstarr[first],first);
for(l=0;l<second;l++){
if(secondarr[l]==0){
continue;
}
else{
printf("%dx^%d+",secondarr[l],l);
}
}
printf("%dx^%d\n",secondarr[second],second);
printf("The sum is:\n");
if(first>=second){
for(s=0;s<=first;s++){
sumarr[s]=firstarr[s]+secondarr[s];
}
for(m=0;m<first;m++){
if(sumarr[m]==0){
continue;
}
else{
printf("%dx^%d+",sumarr[m],m);
}
}
printf("%dx^%d\n",sumarr[first],first);
}
else if(first<second){
for(s=0;s<=second;s++){
sumarr[s]=firstarr[s]+secondarr[s];
}
for(m=0;m<second;m++){
if(sumarr[m]==0){
continue;
}
else{
printf("%dx^%d+",sumarr[m],m);
}
}
printf("%dx^%d\n",sumarr[second],second);
}


return 0;
}
