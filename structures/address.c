#include <stdio.h>
#include <string.h>
typedef struct addres{
 int house_no;
 int block;
 char city[100];
 char state[100];
} addy;
void printadd(addy adds){
    printf("%d , %d , %s, %s \n",adds.house_no,adds.block,adds.city,adds.state);

}
int main() {
    // this is how we define array of structures
    addy adds[4];
        printf("Enter info for person 1: ");
            scanf("%d",&adds[0].house_no);
            scanf("%d",&adds[0].block);
            scanf("%s",adds[0].city);
            scanf("%s",adds[0].state);
        
        
        printf("Enter info for person 2: ");
            scanf("%d",&adds[1].house_no);
            scanf("%d",&adds[1].block);
            scanf("%s",adds[1].city);
            scanf("%s",adds[1].state);
       
       
        printf("Enter info for person 3: ");
            scanf("%d",&adds[2].house_no);
            scanf("%d",&adds[2].block);
            scanf("%s",adds[2].city);
            scanf("%s",adds[2].state);
       
       
        printf("Enter info for person 4: ");
            scanf("%d",&adds[3].house_no);
            scanf("%d",&adds[3].block);
            scanf("%s",adds[3].city);
            scanf("%s",adds[3].state);
                    printadd(adds[0]); 
                    printadd(adds[1]);  
                    printadd(adds[2]);  
                    printadd(adds[3]);     
    return 0;
}