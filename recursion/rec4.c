#include<stdio.h>
float ct(float c);
int main(){
    printf("%.2f",ct(0));
    return 0;
}
float ct(float c){
    float f=c*1.8+32;
    return f;
}