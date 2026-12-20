// 26AI10006 Malik Mohammad Faheem PC07 03-08-2026
#include<stdio.h>
char getLetterGrade(int marks);
int calculateCreditPoint(int marks,int credits);
int main(){
int N,i,marks,credits,totalregisteredcreds=0,totalearnedcreds=0,totalcredpoints=0;
printf("Enter the number of subjects:");
scanf("%d",&N);
for(i=1;i<=N;i++){
printf("Enter the marks for subject %d:",i);
scanf("%d",&marks);
printf("Enter the credits for subject %d:",i);
scanf("%d",&credits);
printf("Subject %d Credit Point:%d\n",i,calculateCreditPoint(marks,credits));
totalregisteredcreds=totalregisteredcreds+credits;
if(calculateCreditPoint(marks,credits)==0){
}
else{
totalearnedcreds=totalearnedcreds+credits;
}
totalcredpoints=totalcredpoints+calculateCreditPoint(marks,credits);
}
float cg=1.0*(totalcredpoints)/(totalregisteredcreds);
printf("Total Registered Credits:%d\n",totalregisteredcreds);
printf("Total Earned Credits:%d\n",totalearnedcreds);
printf("CGPA:%.2f",cg);
return 0;
}
char getLetterGrade(int marks){
if(marks>=90 && marks<=100){
return 'E';
}
else if(marks>=80 && marks<=89){
return 'A';
}
else if(marks>=70 && marks<=79){
return 'B';
}
else if(marks>=60 && marks<=69){
return 'C';
}
else if(marks>=50 && marks<=59){
return 'D';
}
else if(marks>=0 && marks<=49){
return 'F';
}
}
int calculateCreditPoint(int marks,int credits){
char x;
int gp;
x=getLetterGrade(marks);
if(x=='E'){
gp=10;
}
if(x=='A'){
gp=9;
}
if(x=='B'){
gp=8;
}
if(x=='C'){
gp=7;
}
if(x=='D'){
gp=6;
}
if(x=='F'){
gp=0;
}
return gp*credits;
}
