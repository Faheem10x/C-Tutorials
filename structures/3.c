#include <stdio.h>
typedef struct{
    float x;
    float y;
}complex;
complex add(complex a,complex b);
int main() {
    complex a,b,z;
    a.x=5;
    a.y=5;
    b.x=1;
    b.y=2;
    z=add(a,b);
    printf("%.2f %.2f\n%.2f %.2f\n",a.x,a.y,b.x,b.y);
    return 0;
}
complex add(complex a,complex b){
    complex temp;
    temp.x=a.x+b.x;
    temp.y=a.y+b.y;
    return temp;
}