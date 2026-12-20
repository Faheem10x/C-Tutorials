// Codeforces 2203A - Towers of Boxes
// tower of boxes
#include <stdio.h>
int main() {
    int t,n,m,d,i,j,k;
    scanf("%d",&t);
    for(i=0;i<t;i++){
        scanf("%d %d %d",&n,&m,&d);
        if(d<m){
            printf("%d\n",n);
        }
        else if(d==m){
if(n%2==0){
    printf("%d\n",n/2);
}
else{
    printf("%d\n",n/2+1);
}
        }
        else{
if(d/m>=n){
    printf("1\n");
}
else{
    if(n%((d/m)+1)!=0){
    printf("%d\n",n/((d/m)+1)+1);
    }
    else{
        printf("%d\n",n/((d/m)+1));
    }

}
    }
}
    return 0;
}