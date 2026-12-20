#include<stdio.h>
int main(){
    // important thing to remember shown down below so in ptr subtraction the difference in data type is returned not the actual difference in addresses
    int a,b,*ptr,*_ptr,i,j;
    ptr=&a;
    _ptr=&b;
    printf("%u\n%u\n%u\n",ptr,_ptr,ptr-_ptr);
    int array[5]={0},*pptr=array;
for(i=0;i<5;i++){
    printf("%d index:",i);
   scanf("%d",(pptr+i));

}
for(j=0;j<5;j++){
    printf("%d\n",*(pptr+j));
}
return 0;


}
// pointer arithmetic like ptr++ or ptr-- adds one data type or subtracts one data type