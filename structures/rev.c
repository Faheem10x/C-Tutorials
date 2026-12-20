#include <stdio.h>
#include <string.h>
// structure defined here
struct student{
    char  name[100];
    int roll;
    float cgpa; 
};
int main() {
    struct student s1;
   // s1.name="faheem"; this is wrong as we cant edit string
   // so we use strcpy
    strcpy(s1.name,"faheem");
    s1.cgpa=1.00;
    s1.roll=2610006;
    printf("%s",s1.name);
    printf("%.2f",s1.cgpa);
    printf("%d",s1.roll);
    return 0;
}