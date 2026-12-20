// Codeforces 2254A - Riptide
#include <stdio.h>
int* max(int *a,int *b,int *c){ // pointer before a functuon also to actually let it change the return balue
if(*a>=*b && *a>=*c){
    return a;// we also changed the return values since we put a ptr before the fn itself so it. will go to that address only
}
else if(*b>=*a && *b>=*c){ 
    return b;
}
else if(*c>=*b && *c>=*a){
    return c;
}
return 0;
}
int* min(int *a,int *b,int *c){
if(*a<=*b && *a<=*c){
    return a;
}
else if(*b<=*a && *b<=*c){ 
    return b;
}
else if(*c<=*b && *c<=*a){
    return c;
}
return 0;
}
int main() {
    int t,i,j,k,a,b,c;
    scanf("%d",&t);
    for(i=0;i<t;i++){
scanf("%d %d %d",&a,&b,&c);
for(j=0;;j++){
if((a==b)||(b==c)||(a==c)){
break;
}
else{
(*max(&a,&b,&c))--;
(*min(&a,&b,&c))++;
}
}
printf("%d\n",j);
    }
    return 0;
}