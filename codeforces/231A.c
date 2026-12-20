// Codeforces 231A - Team
#include <stdio.h>
int main(){
    int n, i, j,count=0,sum=0;
    scanf("%d", &n);
    getchar();
    char arr[n][5];
    for (i = 0; i < n; i++) { 
           for(j=0;j<5;j++){
             scanf("%c",&arr[i][j]);// here we used %c and space bcz of input buffer of \n
           }
        for(j=0;j<5;j++){
            if(j%2==0){
            sum=sum+(arr[i][j]-'0');
            }
            else{
                sum=sum+(arr[i][j]-' ');
            }
        }
        if(sum==0 || sum==1){
        
        }
        else if(sum==2 || sum==3){
            count++;
        }
        sum=0;
        getchar();
    }
    printf("%d",count);

    return 0;
}
// very imp if we used char array here we 1 is '1'weird asci value so do -'0'