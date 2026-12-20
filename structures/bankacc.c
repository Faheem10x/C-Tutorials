#include <stdio.h>
typedef struct bankaccount{
 int acc_no;
 int pin;
 char name[100];
 int dob; // in format 140808
} bank;
int main() {
    bank user;
    printf("------------Welcome to ABC Bank------------\n");
        printf("Enter name: ");
            scanf("%s",user.name);
        printf("Enter account number: ");
            scanf("%d",&user.acc_no);
        printf("Enter PIN: ");
            scanf("%d",&user.pin);
        printf("Enter date of birth in ddmmyy format: ");
            scanf("%d",&user.dob);
    return 0;
}