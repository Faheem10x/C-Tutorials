// Codeforces 1669A - Division?
#include <stdio.h>
int main() {
    int t,i,x;
    scanf("%d",&t);
    for(i=0;i<t;i++){
        scanf("%d",&x);
//For Division 1: 1900≤rating
//For Division 2: 1600≤rating≤1899
//For Division 3: 1400≤rating≤1599
//For Division 4: rating≤1399
        if(x>=1900){
            printf("Division 1\n");
        }
        else if(x>=1600 && x<=1899){
            printf("Division 2\n");
        }
        else if(x>=1400 && x<=1599){
            printf("Division 3\n");
        }
        else if(x<=1399){
            printf("Division 4\n");

        }
    }
return 0;
}