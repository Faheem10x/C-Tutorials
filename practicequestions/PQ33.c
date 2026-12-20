#include<stdio.h>
void french();
void indian();
int main(){
    int x;
    printf("Enter nationality(1-french,2-indian):");
    scanf("%d",&x);
    switch (x){
        case 1: french() ;
        break;
        case 2: indian() ;
        break;
    }
    return 0;
}
void french(){
    printf("Bonjour");
}
void indian(){
    printf("Namaste");
}