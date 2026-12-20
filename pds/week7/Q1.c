#include <stdio.h>
#include <string.h>
int lenght(char *s){
        int count=0;
            for(int i=0;(*(s+i))!='\0';i++){
                if((*(s+i))!=' ' && (*(s+i))!='\n'){
                    count++; 
                }
            }
                return count;
}
int main() {
    int choice=0;
        char train[100]={0};
        printf("Enter train name: ");
            fgets(train,100,stdin);
                printf("\n\n");
         while(1){   
     printf("---------- MENU ----------\n");
 printf("1. Count Characters\n");
 printf("2. Identify Train category\n");
 printf("3. Generate Train Code\n");
 printf("4. Verify Train Route\n");
 printf("5. Exit\n");
 printf("\n");
 printf("Enter your choice:");
scanf("%d",&choice);
if(choice==5){
    break;
}
    switch(choice){
        case 1:
            printf("Number of Characters: %d\n",lenght(train));
            break;
        case 2:
            
            break;
    }
        printf("\n\n");
         }
    return 0;
}