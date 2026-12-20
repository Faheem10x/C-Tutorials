#include <stdio.h>
struct student{
    char name[100];
    int roll;
    float cgpa;
};
void printinfot(struct student s1);
int main() {
    struct student s1={"geisha",728,9.3};
    printinfot(s1);
    return 0;
}
void printinfot(struct student s1){
printf("%s\n",s1.name);
printf("%d\n",s1.roll);
printf("%.2f\n",s1.cgpa);
}
// structures are pass by value