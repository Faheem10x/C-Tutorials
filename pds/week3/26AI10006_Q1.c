// 26AI10006 Malik Mohammad Faheem PC07 20-08-2026
#include<stdio.h>
int main(){
int phy_credit=4,chem_credit=2,math_credit=3,phy_marks,chem_marks,math_marks,n;//n is for number of students
int phy_gp,chem_gp,math_gp;
int i,t=0;//i is for students count and t is for cg>8 count
float CG=1.0*(phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit),temp=0,temp1=100;
printf("Enter the number of students:");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
printf("Student %d\n",i);
printf("Enter the marks of physics:");
scanf("%d",&phy_marks);
printf("Enter the marks of chemistry:");
scanf("%d",&chem_marks);
printf("Enter the marks of mathematics:");
scanf("%d",&math_marks);
if(phy_marks>=90 && phy_marks<=100){
printf("Physics Grade:E\n");
phy_gp=10;
}
else if(phy_marks>=80 && phy_marks<=89){
printf("Physics Grade:A\n");
phy_gp=9;
}
else if(phy_marks>=70 && phy_marks<=79){
printf("Physics Grade:B\n");
phy_gp=8;
}
else if(phy_marks>=60 && phy_marks<=69){
printf("Physics Grade:C\n");
phy_gp=7;
}
else if(phy_marks>=50 && phy_marks<=59){
printf("Physics Grade:D\n");
phy_gp=6;
}
else if(phy_marks>=0 && phy_marks<=49){
printf("Physics Grade:F\n");
phy_gp=0;
}
else{
printf("Invalid\n");
}
if(chem_marks>=90 && chem_marks<=100){
printf("Chemistry Grade:E\n");
chem_gp=10;
}
else if(chem_marks>=80 && chem_marks<=89){
printf("Chemistry Grade:A\n");
chem_gp=9;
}
else if(chem_marks>=70 && chem_marks<=79){
printf("Chemistry Grade:B\n");
chem_gp=8;
}
else if(chem_marks>=60 && chem_marks<=69){
printf("Chemistry Grade:C\n");
chem_gp=7;
}
else if(chem_marks>=50 && chem_marks<=59){
printf("Chemistry Grade:D\n");
chem_gp=6;
}
else if(chem_marks>=0 && chem_marks<=49){
printf("Chemistry Grade:F\n");
chem_gp=0;
}
else{
printf("Invalid\n");
}
if(math_marks>=90 && math_marks<=100){
printf("Mathematics Grade:E\n");
math_gp=10;
}
else if(math_marks>=80 && math_marks<=89){
printf("Mathematics Grade:A\n");
math_gp=9;
}
else if(math_marks>=70 && math_marks<=79){
printf("Mathematics Grade:B\n");
math_gp=8;
}
else if(math_marks>=60 && math_marks<=69){
printf("Mathematics Grade:C\n");
math_gp=7;
}
else if(math_marks>=50 && math_marks<=59){
printf("Mathematics Grade:D\n");
math_gp=6;
}
else if(math_marks>=0 && math_marks<=49){
printf("Mathematics Grade:F\n");
math_gp=0;
}
else{
printf("Invalid\n");
}
printf("CGPA:%.2f\n",1.0*(phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit));
if((phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit)>=temp){
temp=1.0*(phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit);
}
if((phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit)<=temp1){
temp1=1.0*(phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit);
}
if(1.0*(phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit)>=8){
for(;;){
t++;
break;
}
}
}
printf("Class Performance:\n");
printf("Highest CGPA:%.2f\n",temp);
printf("Lowest CGPA:%.2f\n",temp1);
printf("Students with CGPA at least 8.00:%d\n",t);

return 0;
}
