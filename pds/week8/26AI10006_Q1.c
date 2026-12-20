// 26AI10006 Malik Mohammad Faheem PC07 08-10-2026
#include<stdio.h>
float* calculateAverage(int* a, int* b);
void compareMarks(int* a, int* b);
void applyGraceMarks(int *a, int *b, int grace);
void exchangeScores(int *a, int *b);
int main(){
int marksA,marksB,grace;
	printf("Enter marks of Student A: ");
scanf("%d",&marksA);
	printf("Enter marks of Student B: ");
scanf("%d",&marksB);
printf("\n");
	printf("Enter grace marks: ");
scanf("%d",&grace);
printf("\n");
	printf("Original Marks:\n");
		printf("Student A: %d\n",marksA);
		printf("Student B: %d\n",marksB);
printf("\n");
printf("Average Marks: %.2f\n",*calculateAverage(&marksA,&marksB));
compareMarks(&marksA,&marksB);
printf("\n");
	printf("After applying grace marks:\n");
applyGraceMarks(&marksA,&marksB,grace);
	printf("Student A:%d\n",marksA);
	printf("Student B:%d\n",marksB);
printf("\n");
	printf("For  the exchange operation:\n\n");
	printf("Before exchange:\n");
		printf("Student A:%d\n",marksA);
		printf("Student B:%d\n",marksB);
printf("\n");
exchangeScores(&marksA,&marksB);
		printf("After exchange:\n");
		printf("Student A:%d\n",marksA);
		printf("Student B:%d\n",marksB);



return 0;
}
float* calculateAverage(int* a, int* b){
float	temp=1.0*(*a+*b)/2;
float *avg=&temp;
return avg;
}
void compareMarks(int* a, int* b){
	if(*a>*b){
		printf("Student A has scored higher\n");	
				}
	else if(*a<*b){
		printf("Student B has scored higher\n");	
				}
	else{
		printf("Both students scored equal;");
	}			
}
void applyGraceMarks(int *a, int *b, int grace){
*a+=grace;
*b+=grace;
}
void exchangeScores(int *a, int *b){
int t=*a;
*a=*b;
*b=t;
}
