#include <stdio.h>
int binary(int n){
if(n==0){
    return 0;
}
return n%2+10*binary(n/2);
}
int main() {
    int n=32;
    
    printf("%d\n",binary(n));
    return 0;
}