#include <stdio.h>
int main() {
    int t,h,m;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        scanf("%d %d",&h,&m);
        if(!m){
        printf("%d\n",60*(24-h));
        }
        else{
            printf("%d\n",60*(23-h)+60-m);
        }
    }
    return 0;
}