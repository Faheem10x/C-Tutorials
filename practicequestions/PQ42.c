#include<stdio.h>
int main()
{
    float price[3];
    printf("price1:");
    scanf("%f",&price[0]);
    printf("price2:");
    scanf("%f",&price[1]);
    printf("price3:");
    scanf("%f",&price[2]);
  printf("Final price of 1 with gst=%f\n",price[0]*1.8);
     printf("Final price of 2 with gst=%f\n",price[1]*1.8);
      printf("Final price of 3 with gst=%f\n",price[2]*1.8);
    return 0;
}