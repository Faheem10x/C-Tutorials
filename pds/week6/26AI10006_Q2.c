// 26AI10006 Malik Mohammad Faheem PC07 10-08-2026
#include<stdio.h>
char getLetterGrade(int marks);
int CalculateGradePoint(int marks);
int main(){
int N,i,marks,failcount=0;
printf("Enter the number of subjects:");
scanf("%d",&N);
printf("\n");
for(i=1;i<=N;i++){
printf("Enter the marks for subject %d:",i);
scanf("%d",&marks);
printf("Subject %d",i);
printf(" Grade:%c\n",getLetterGrade(marks));
printf("\n");
if(getLetterGrade(marks)=='F'){
failcount++;
}
}
printf("\n");
printf("Total Number of Registered Subjects:%d\n",N);
printf("Number of Subjects Not Cleared:%d",failcount);
return 0;
}
char getLetterGrade(int marks){
int x;
x=CalculateGradePoint(marks);
if(x==10){
return 'E';
}
if(x==9){
return 'A';
}
if(x==8){
return 'B';
}
if(x==7){
return 'C';
}
if(x==6){
return 'D';
}
if(x==0){
return 'F';
}
return 0;
}
int CalculateGradePoint(int marks){
if(marks>=90 && marks<=100){
return 10;
}
else if(marks>=80 && marks<=89){
return 9;
}
else if(marks>=70 && marks<=79){
return 8;
}
else if(marks>=60 && marks<=69){
return 7;
}
else if(marks>=50 && marks<=59){
return 6;
}
else if(marks>=0 && marks<=49){
return 0;
}
return 0;
}
