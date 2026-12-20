// Project Euler Problem 9 - Special Pythagorean Triplet
#include <stdio.h>
int main() {
    int m=20,n=5;
    int a,b,c;
    a=m*m-n*n;
    b=2*m*n;
    c=m*m+n*n;
printf("%d\n%d\n%d\n",a*a+b*b,c*c,a+b+c);
printf("%d\n",a*b*c);
    return 0;
}
// did this shit by hand lol