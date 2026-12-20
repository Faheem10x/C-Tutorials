#include <stdio.h>
#include <string.h>
struct complex{
    int x; // real part
    int y; // imaginary part
};
int main() {
    int n,sumx=0,sumy=0;
    printf("Enter how many numbers: ");
        scanf("%d",&n);        
        printf("\n");
struct complex c[n];
for(int i=0;i<n;i++){
        printf("Enter real part of %d:",i+1);
            scanf("%d",&c[i].x);    
sumx+=c[i].x;
        printf("Enter imaginary part of %d:",i+1);
            scanf("%d",&c[i].y);
sumy+=c[i].y;            
}

        printf("The sum of these complex numbers is:%d%+di\n",sumx,sumy);



// this needds some handling of cases but one good thing we learn is %+d
    return 0;
}