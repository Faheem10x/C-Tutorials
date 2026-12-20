// Codeforces 1703A - YES or Yes?
#include <stdio.h>
int main() {
    int t,i,j,k,l;
    char str[4];
    scanf("%d",&t);
    for(i=0;i<t;i++){
        for(j=0;j<3;j++){
            scanf(" %c",&str[j]);
        }
        str[j]='\0';
        if(str[0]=='y' || str[0]=='Y'){
             if(str[1]=='e' || str[1]=='E'){
                 if(str[2]=='s' || str[2]=='S'){
                    printf("YES\n");
                 }
        else{
            printf("NO\n");
        }
             }
        else{
            printf("NO\n");
        }
        }
        else{
            printf("NO\n");
        }

    }
    return 0;
}