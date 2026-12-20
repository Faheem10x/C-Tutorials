// 26AI10006 Malik Mohammad Faheem PC07 13-08-2026
#include<stdio.h>
int main(){
int phy_credit=4,chem_credit=2,math_credit=3,phy_marks,chem_marks,math_marks ;
printf("Enter the marks of physics:");
scanf("%d",&phy_marks);
printf("Enter the marks of chemistry:");
scanf("%d",&chem_marks);
printf("Enter the marks of mathematics:");
scanf("%d",&math_marks);
printf("Physics:%d\nChemistry:%d\nMathematics:%d\n",phy_marks,chem_marks,math_marks);
int P=(phy_marks)/10;
switch(P){
case 10 :
printf("Physics Grade:E\n");
break;
case 9 :
printf("Physics Grade:E\n");
break;
case 8 :
printf("Physics Grade:A\n");
break;
case 7 :
printf("Physics Grade:B\n");
break;
case 6 :
printf("Physics Grade:C\n");
break;
case 5 :
printf("Physics Grade:D\n");
break;
case 4 :
printf("Physics Grade:F\n");
break;
case 3 :
printf("Physics Grade:F\n");
break;
case 2 :
printf("Physics Grade:F\n");
break;
case 1 :
printf("Physics Grade:F\n");
break;
case 0 :
printf("Physics Grade:F\n");
break;
default:printf("Invalid");
}
int C=(chem_marks)/10;
switch(C){
case 10 :
printf("Chemistry Grade:E\n");
break;
case 9 :
printf("Chemistry Grade:E\n");
break;
case 8 :
printf("Chemistry Grade:A\n");
break;
case 7 :
printf("Chemistry Grade:B\n");
break;
case 6 :
printf("Chemistry Grade:C\n");
break;
case 5 :
printf("Chemistry Grade:D\n");
break;
case 4 :
printf("Chemistry Grade:F\n");
break;
case 3 :
printf("Chemistry Grade:F\n");
break;
case 2 :
printf("Chemistry Grade:F\n");
break;
case 1 :
printf("Chemistry Grade:F\n");
break;
case 0 :
printf("Chemistry Grade:F\n");
break;
default:printf("Invalid");
}
int M=(math_marks)/10;
switch(M){
case 10 :
printf("Mathematics Grade:E\n");
break;
case 9 :
printf("Mathematics Grade:E\n");
break;
case 8 :
printf("Mathematics Grade:A\n");
break;
case 7 :
printf("Mathematics Grade:B\n");
break;
case 6 :
printf("Mathematics Grade:C\n");
break;
case 5 :
printf("Mathematics Grade:D\n");
break;
case 4 :
printf("Mathematics Grade:F\n");
break;
case 3 :
printf("Mathematics Grade:F\n");
break;
case 2 :
printf("Mathematics Grade:F\n");
break;
case 1 :
printf("Mathematics Grade:F\n");
break;
case 0 :
printf("Mathematics Grade:F\n");
break;
default:printf("Invalid");
}
int phy_gp=phy_marks/10+1,chem_gp=chem_marks/10+1,math_gp=math_marks/10+1;// we have to take care of 100 marks
printf("CGPA=%.2f",1.0*(phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit));
return 0;
}
