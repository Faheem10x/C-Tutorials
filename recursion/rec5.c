#include<stdio.h>
int calculatepercent(int p,int c,int m);
int main(){
    int p=98;
    int c=95;
    int m=99;
    printf("%d",calculatepercent(p,c,m));
    return 0;
}
int calculatepercent(int p,int c,int m){
    return ((p+c+m)/3);
}