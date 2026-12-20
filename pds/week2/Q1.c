#include<stdio.h>
int main(){
        int phy_credit=4,chem_credit=2,math_credit=3;
        int phy_marks,chem_marks,math_marks;
        int phy_gp,chem_gp,math_gp;
        int p,c,m;
   printf("Enter the marks of Physics:");
   scanf("%d",&phy_marks);
   p=phy_marks/10;
     printf("Enter the marks of Chemistry:");
   scanf("%d",&chem_marks);
   c=chem_marks/10;
     printf("Enter the marks of Mathematics:");
   scanf("%d",&math_marks);
   m=math_marks/10;
   switch(p){
    case 10:
    printf("Physcis Grade:E\n");
    phy_gp=10;
break;
    case 9:
    printf("Physcis Grade:E\n");
      phy_gp=10;
break;
    case 8:
    printf("Physcis Grade:A\n");  
      phy_gp=9;
break;
    case 7:
    printf("Physcis Grade:B\n");
      phy_gp=8;
break;
    case 6:
    printf("Physcis Grade:C\n");
      phy_gp=7;
break;
    case 5:
    printf("Physcis Grade:D\n");
     phy_gp=6;
break;
default:
printf("Physcis Grade:F\n");
 phy_gp=0;
   }
      switch(c){
    case 10:
    printf("Chemistry Grade:E\n");
      chem_gp=10;
break;
    case 9:
    printf("Chemistry Grade:E\n");
      chem_gp=10;
break;
    case 8:
    printf("Chemistry Grade:A\n");
      chem_gp=9;
break;
    case 7:
    printf("Chemistry Grade:B\n");
      chem_gp=8;
break;
    case 6:
    printf("Chemistry Grade:C\n");
      chem_gp=7;
break;
    case 5:
    printf("Chemistry Grade:D\n");
      chem_gp=6;
break;
default:
printf("Chemistry Grade:F\n");
  chem_gp=0;
   }
      switch(m){
    case 10:
    printf("Mathematics Grade:E\n");
      math_gp=10;
break;
    case 9:
    printf("Mathematics Grade:E\n");
      math_gp=10;
break;
    case 8:
    printf("Mathematics Grade:A\n");
     math_gp=9;
break;
    case 7:
    printf("Mathematics Grade:B\n");
      math_gp=8;
break;
    case 6:
    printf("Mathematics Grade:C\n");
      math_gp=7;
break;
    case 5:
    printf("Mathematics Grade:D\n");
      math_gp=6;
break;
default:
printf("Mathematics Grade:F\n");
  math_gp=0;
   }
   float cg=1.0*(phy_gp*phy_credit+chem_credit*chem_gp+math_credit*math_gp)/(phy_credit+chem_credit+math_credit);
   printf("CGPA=%.2f\n",cg);


    return 0;
    }