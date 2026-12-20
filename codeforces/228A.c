// Codeforces 228A - Is your horseshoe on the other hoof?
#include <stdio.h>
int main() {
int arr[4],n,i,j,seen=0,distinct=0;
n=sizeof(arr)/sizeof(int);
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
for(i=0;i<n;i++){
       seen=0;
    for(j=i+1;j<n;j++){
     
        if(arr[i]==arr[j]){
            seen=1;                        
        }
        
    }
    if(seen==0){
            distinct++;
        }
}
printf("%d\n",n-distinct);
    return 0;
}