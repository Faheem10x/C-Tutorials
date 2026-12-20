#include <stdio.h>
#include <string.h>
typedef struct computerengineeringstudent{
    int roll;
    float cgpa;
    char name[100];
} coe; // alias for struct
int main() {
    coe s1={10906,8.5,"faheem"}; // no need to write struct before it now
// basically we replaced struct computerengineeringstudent s1;
    printf("%s",s1.name);
    return 0;
}