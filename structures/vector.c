#include <stdio.h>
#include <string.h>
struct vector{
 float x;
 float y;
};
int main() {
    struct vector v1;
    struct vector v2;
    printf("Enter the first vector: ");
        scanf("%f %f",&v1.x,&v1.y);
printf("\n");
    printf("Enter the second vector:");
        scanf("%f %f",&v2.x,&v2.y);
printf("\n");
    printf("The sum of the two vectors is: %.2fx+%.2fy",v1.x+v2.x,v1.y+v2.y);

return 0;
}