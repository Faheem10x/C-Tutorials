// Codeforces 339A - Helpful Maths
#include<stdio.h>
#include<string.h>
int main(){
    int i,temp,j,k,l,lenght,onecount=0,twocount=0,threecount=0;
    char arr[100]={0};
    scanf("%s",arr);
      lenght=strlen(arr);
for(i=0;i<lenght;i=i+2){
    if(arr[i]=='1'){ // here we use inverted commas as we are dealing with characters not integer array very important to keep in mind
onecount++;
    }
    else if(arr[i]=='2'){// here we use inverted commas as we are dealing with characters not integer array very important to keep in mind
twocount++;
    }
    else if(arr[i]=='3'){// here we use inverted commas as we are dealing with characters not integer array very important to keep in mind
threecount++;
    }
}
for(j=0;j<(2*onecount-1);j=j+2){
arr[j]='1';
}
for(k=2*onecount;k<(2*(onecount+twocount)-1);k=k+2){
arr[k]='2';
}
for(l=2*(onecount+twocount);(l<2*(onecount+twocount+threecount)-1);l=l+2){
arr[l]='3';
}
printf("%s",arr);
    return 0;
}
