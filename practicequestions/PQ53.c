#include<stdio.h>
void removeblank(char str[100]);
int main(){
    char str[100];
    printf("Enter strings:");
    fgets(str,100,stdin);
    removeblank(str);


    return 0;
}
void removeblank(char str[100]){
int i=0,j=0;
    
    while (str[i] != '\0') {
        if (str[i] != ' ') {
            str[j] = str[i]; // Copy valid character to writer position
            j++;             // Move writer forward
        }
        i++;                 // Always move reader forward
    }
    str[j] = '\0';           // Terminate the string at the new length
    puts(str);



    
}