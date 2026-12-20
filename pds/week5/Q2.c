// 26AI10006 Malik Mohammad Faheem PC07 03-08-2026
#include<stdio.h>
int main(){
int N,i,j,marks[20]={0},credits[20]={0},gp[20]={0},totalregisteredcreds=0,totalearnedcreds=0,failedcount=0;
float sumofcreditpoints=0;
char grade[20]={0};
printf("Enter number of subjects:");
scanf("%d",&N);
for(i=0;i<N;i++){
printf("Enter the marks for subject %d:",i+1);
scanf("%d",&marks[i]);
printf("Enter the credits for subject %d:",i+1);
scanf("%d",&credits[i]);
totalregisteredcreds=totalregisteredcreds+credits[i];
if(marks[i]>=90 && marks[i]<=100){
grade[i]='E';
gp[i]=10;
}
else if(marks[i]>=80 && marks[i]<=89){
grade[i]='A';
gp[i]=9;
}
else if(marks[i]>=70 && marks[i]<=79){
grade[i]='B';
gp[i]=8;
}
else if(marks[i]>=60 && marks[i]<=69){
grade[i]='C';
gp[i]=7;
}
else if(marks[i]>=50 && marks[i]<=59){
grade[i]='D';
gp[i]=6;
}
else if(marks[i]>=0 && marks[i]<=49){
grade[i]='F';
gp[i]=0;
}
if(gp[i]==0){
failedcount=failedcount+1;
}
else{
totalearnedcreds=totalearnedcreds+credits[i];
}
}
for(j=0;j<N;j++){
printf("Subject %d\n",j+1);
printf("Marks:%d\n",marks[j]);
printf("Credits:%d\n",credits[j]);
printf("Grade:%c\n",grade[j]);
printf("Grade Point:%d\n",gp[j]);
printf("Credit point:%.2f\n",1.0*gp[j]*credits[j]);
sumofcreditpoints=sumofcreditpoints+1.0*gp[j]*credits[j];
printf("\n");
}
float cg=(sumofcreditpoints)/(totalregisteredcreds);
printf("Total Registered Credits:%d\n",totalregisteredcreds);
printf("Total Earned Credits:%d\n",totalearnedcreds);
printf("Failed Subjects:%d\n",failedcount);
printf("CGPA:%.2f",cg);
return 0;
}
