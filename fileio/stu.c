#include <stdio.h>
int main() {
    FILE *fptr;
    char name[100];
    int age;
    float cgpa;
    fptr=fopen("student.txt","w");
    printf("Enter student name: ");
        scanf("%s",name);
    printf("Enter age: ");
        scanf("%d",&age);
    printf("Enter CGPA: ");
        scanf("%f",&cgpa);

            fprintf(fptr,"sutdent name:%s\n",name);
            fprintf(fptr,"%d\n",age);
            fprintf(fptr,"%.2f\n",cgpa);
    fclose(fptr);
    return 0;
}