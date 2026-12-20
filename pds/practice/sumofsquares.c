// good method
#include <stdio.h>
int sumsquares(int m,int n){
    int middle;
    if(m==n){
        return m*m;
    }
    middle=(m+n)/2;
    return sumsquares(m,middle)+sumsquares(middle+1,n);
}
int main() {
    printf("%d ",sumsquares(1,100));
    return 0;
}