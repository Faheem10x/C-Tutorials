#include<stdio.h>
#include<math.h>
float sq(float x);
int main(){
    float x;
    printf("Enter number:");
    scanf("%f",&x);
    printf("%.2f",sq(x));

    return 0;
}
float sq(float x){
    return sqrt(x);
}