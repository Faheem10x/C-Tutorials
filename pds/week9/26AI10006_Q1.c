// 26AI10006 Malik Mohammad Faheem PC07 15-10-2026
#include<stdio.h>
#include<stdlib.h>
int max(int *marks,int k,float n){
int j,pos;
pos=k;
for(j=k+1;j<n;j++){
	if(*(marks+j)>*(marks+pos)){
		pos=j;
}
}
return pos;
}
void sel_sort(int *marks,float n){
int k,m,temp;
for(k=0;k<n-1;k++){
	m=max(marks,k,n);
	temp=*(marks+k);
	*(marks+k)=*(marks+m);
	*(marks+m)=temp;
}
}
int main(){
float n;// number of students
	printf("Enter number of students:");
	scanf("%f",&n);
	if(n>0 && n==(int)n){
int *marks=malloc(n*sizeof(int));
	if(marks==NULL){// memory fail
	printf("Memory allocation failed\n");
	}
	printf("Enter marks:\n");
		for(int i=0;i<n;i++){
			scanf("%d",(marks+i));
		}
sel_sort(marks,n);
	printf("\n");
	printf("Merit List\n");
		for(int i=0;i<n;i++){
			printf("Rank %d: %d\n",i+1,*(marks+i));
		}
	printf("\n");
	printf("Highest Marks:%d\n",*(marks));
	printf("Lowest Marks:%d\n",*(marks+(int)n-1));

free(marks);
}
else{
printf("Invalid Input\n");
}
return 0;
}
