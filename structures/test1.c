#include <stdio.h>
#include <stdlib.h>
typedef struct students{
    float cg;
    int roll;
}student;
int main() {
    int n;
    scanf("%d",&n);
    student *CS=malloc(n*sizeof(student));
    
    CS[0].cg=9.00;
    CS[1].cg=10.00;
    CS[0].roll=1;
    CS[1].roll=2;
    printf("%f\n%f\n%d\n%d\n",CS[0].cg,CS[1].cg,CS[0].roll,CS[1].roll);
    return 0;
}