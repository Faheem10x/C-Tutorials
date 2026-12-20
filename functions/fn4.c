#include<stdio.h>
void gst(float r);
int main()
{
    float r;
    printf("Enter price:");
    scanf("%f",&r);
    gst(r);
    // see here the main function does not remember the r changed value
    printf("%.2f\n",r);
    return 0;
}
void gst(float r){
    r=r*1.18;
    printf("The final price with gst is:%.2f\n",r);
}
// the variable if changed insite the custom functions doesnt reflect in other fns or main fn