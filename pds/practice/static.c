#include <stdio.h>
void test(){
    static int b=0;
    b++;
    if(b>=995){
    printf("%d\n",b);
    }
}
int main() {
    for(int i=0;i<999;i++){
    test();
    }
    return 0;
}// so basically static int is only read the first time the fn runs and it remebers the value afterwards very useful thing