#include<stdio.h>
int main(){
    int number,a,b,c;
    printf("Enter a 3-digit number:");
    scanf("%d",&number);
    if(number>=100 && number<=999){
        a=number/100 ;
        b=(number/10)%10 ;
        c=number%10 ;
        printf("The sum of squares of it's digits:%d\n",a*a+b*b+c*c);
    if(a>b && a>c){
     printf("The largest digit is %d\n",a);
     if(a<b+c){
        printf("The digits of the number can form a valid triangle\n");
         if(a*a<c*c+b*b){
            printf("This forms an acute angled triangle");
        }
        else if(a*a>c*c+b*b){
            printf("This forms an obtuse angled triangle");
        }   
        else if(a*a==c*c+b*b){
            printf("This forms a right angled triangle");
        }
     }
     else{
        printf("The digits of the number cannot form a valid triangle");
     }
    }
    if(b>c && b>a){
        printf("The largest digit is %d\n",b);
     if(b<a+c){
        printf("The digits of the number can form a valid triangle\n");
        if(a*a+c*c>b*b){
            printf("This forms an acute angled triangle");
        }
        else if(a*a+c*c<b*b){
            printf("This forms an obtuse angled triangle");
        }
        else if(a*a+c*c==b*b){
            printf("This forms a right angled triangle");
        }
     }
     else{
        printf("The digits of the number cannot form a valid triangle");
     }
        
    }
    if(c>a && c>b){
        printf("The largest digit is %d\n",c);
        if(c<a+b){
            printf("The digits of the number can form a valid triangle\n");
             if(c*c<b*b+a*a){
            printf("This forms an acute angled triangle");
        }
        else if(c*c>b*b+a*a){
            printf("This forms an obtuse angled triangle");
        }
        else if(c*c==b*b+a*a){
            printf("This forms a right angled triangle");
        }
        }
        else{
            printf("The digits of the number cannot form a valid triangle");
        }
    }

    }
    else {
        printf("Not a valid output");
    }

    return 0;
}
// to adjust for equal cases
// need to make it shorter