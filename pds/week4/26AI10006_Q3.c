#include<stdio.h>
char getGrade(int marks);
int getGradePoint(int marks);
int main(){
int n,i,marks,credit;
printf("Enter the number of  subjects:");
scanf("%d",&n);
for(i=0;i<n;i++){
printf("Enter marks for subject %d:",i);
scanf("%d",&marks);
printf("Enter credits for subject %d:",i);
scanf("%d",&credit);
printf("Subject %d\n");
printf("Marks:%d",marks);
printf("Credits:%d",credit);
}

return 0;
}
char getGrade(int marks){
if(marks>=90 && marks<=100){
Grade:E;
}
else if(marks>=80 && marks<=89){
Grade:A;
}
else if(marks>=70 && marks<=79){
Grade:B;
}
else if(marks>=60 && marks<=69){
Grade:C;
}
else if(marks>=50 && marks<=59){
Grade:D;
}
else if(marks>=0 && marks<=49){
Grade:F\n;
}
}
int getGradePoint(int marks){
if(marks>=90 && marks<=100){
gp=10;
}
else if(marks>=80 && marks<=89){
gp=9;
}
else if(marks>=70 && marks<=79){
gp=8;
}
else if(marks>=60 && marks<=69){
gp=7;
}
else if(marks>=50 && marks<=59){
gp=6;
}
else if(marks>=0 && marks<=49){
gp=0;
}
}
