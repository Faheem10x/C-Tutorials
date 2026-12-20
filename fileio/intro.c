#include <stdio.h>
// file ptr used to access the file
int main() {
    FILE *fptr;
    fptr=fopen("newtest.txt","w");// filename and then mode
    // opened a file to read as "r"
if(fptr== NULL){
    printf("file does not exist\n");
}
else{
    printf("yes");
    fclose(fptr); // close the file
}
    // "r" opent to read if file doesnt exist it returns null
    // "rb" open to read in binary if file doesnt exist it return null
    // "w" open to write if file doesnt exist it creates one
    // "wb" open to write in binary if file doesnt exist it creates one
    // "a" open to append append meands to add some
    // check before opening if a file exists
    
    return 0;
}