#include <stdio.h>
int digits(int n){
    if(n==0){
        return 0;
    }
    return 1+digits(n/10);
}
int sum(int n){
if(n==0){
    return 0;
}
return n%10+sum(n/10);
}
int main() {
    int n;
    scanf("%d",&n);
printf("Sum %d\n",sum(n));
printf("number of digits %d\n",digits(n));
    return 0;
}