#include <stdio.h>
int main() {
    struct {
    float x;
    float y;
}a,b,c;
  a.x=3;
  a.y=4;
  printf("%f\n%f\n",a.x,a.y);  
    return 0;
}