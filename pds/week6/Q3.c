// in my previous attemp it was 200 lines long and had a bug
#include <stdio.h>
int main() {
    int px[3],py[3],x,y,i,last=0,hit=0;
scanf("(%d,%d), (%d,%d), (%d,%d)",&px[0],&py[0],&px[1],&py[1],&px[2],&py[2]);
for(y=30;y>0;y--){
    printf("+");
    last=0;
    for(i=0;i<3;i++){
        if(py[i]==y && px[i]>last){
            last=px[i];
        }
    }

    for(x=1;x<=last;x++){
        hit=0;
        for(i=0;i<3;i++){
        if(py[i]==y && px[i]==x){
            hit=1;
        } 
    }
      printf(hit ? " *":"  ");
    }
    printf("\n");
}
for(x=0;x<=30;x++){
printf("+ ");
}
    return 0;
}
// better code and very good instead of previous one
