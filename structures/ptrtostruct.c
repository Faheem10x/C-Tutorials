#include <stdio.h>
#include <string.h>
struct student{
    char name[100];
    int roll;
    float cgpa;
};
int main() {
    struct student s1={"ulesys",1007,8.5};
    printf("roll no of student: %d\n",s1.roll); 
    struct student *ptr;
    ptr=&s1;
    printf("%d\n",(*ptr).roll); // always remember use *(ptr) here in structutres
    printf("%d\n",ptr->roll);// another way to write this shit
    printf("%s\n",ptr->name);
    printf("%.2f\n",ptr->cgpa);
    return 0;
}