// array of structures
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct student{
 char name[100];
 int roll;
 float cgpa;

};
int main() {
    struct student *ECE=malloc(100*)
    ECE[0].roll=2612;
    ECE[0].cgpa=9.2;
    strcpy(ECE[0].name,"gaheem");
    // the second one copies into the first one
    printf("%d\n",ECE[0].roll);
    printf("%.2f\n",ECE[0].cgpa);
    printf("%s\n",ECE[0].name);
    // another format for initialization the structures
    struct student s1={"faheem",10006,2.3};
    struct student s2={"gamsham",102,10.00};
    printf("%s\n",s1.name);
    return 0;
}