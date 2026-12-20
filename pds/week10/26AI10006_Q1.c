// 26AI10006 Malik Mohammad Faheem PC07 29-10-2026
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct Student{
	int roll;
	char name[100];
	int marks[3];// 0 for phy,1 for chem,2 for math
}stu;
void display(stu *s,int n,float *a,int *b);// for displaying student performance
float average(stu *s);
int main(){
int n;
	printf("Enter number of students: ");
	scanf("%d",&n);
stu performance[n];
	printf("roll Enter number, name and marks in 3 subjects:\n");
printf("\n");
int i;
for(i=0;i<n;i++){
	printf("Enter roll number: ");
		scanf("%d",&performance[i].roll);
	printf("Enter name: ");
		scanf(" %s",performance[i].name);
	printf("Enter physics marks: ")	;
		scanf("%d",&performance[i].marks[0]);
	printf("Enter chemistry marks: ");	
		scanf("%d",&performance[i].marks[1]);
	printf("Enter mathematics marks: ");	
		scanf("%d",&performance[i].marks[2]);
printf("\n");
}
printf("STUDENT PERFORMANCE REPORT\n\n");
float maximum=-1;// for deciding the maximum average marks
int tprindex=-1;// to know the topper's index

		display(performance,n,&maximum,&tprindex);
printf("Class Topper\n");
printf("Name: %s\n",performance[tprindex].name);
printf("Roll Number: %d\n",performance[tprindex].roll);
printf("Average Marks: %.2f\n",average(&performance[tprindex]));
	


	return 0;
}
float average(stu *s){
float sum;
	sum=(s)->marks[0]+(s)->marks[1]+(s)->marks[2];

		return 1.0*sum/3;
}
void display(stu *s,int n,float *a,int *b){
int i;
for(i=0;i<n;i++){
char result[5];// for deciding pass or fail
if((s+i)->marks[0]>=40 && (s+i)->marks[1]>=40 && (s+i)->marks[2]>=40){
strcpy(result,"Pass");
}
else{
strcpy(result,"Fail");
}

		printf("Roll    Name      Marks        Average    Result\n");
printf("%d      %s        %d %d %d       %.2f       %s\n",(s+i)->roll,(s+i)->name,(s+i)->marks[0],(s+i)->marks[1],(s+i)->marks[2],average(s+i),result);
if(average(s+i)>=*a){
*a=average(s+i);
*b=i;
}
printf("\n");
}
}
