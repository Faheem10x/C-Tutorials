// 26AI10006 Malik Mohammad Faheem PC07 15-10-2026
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
float n;
int i,j;
printf("Enter the number of products:");
scanf("%f",&n);
printf("\n");
	if(n>0 && n==(int)n){
	printf("Enter product names:\n");
		char *prod=malloc((n*10)*sizeof(char));
			if(prod==NULL){// memory fail
				printf("Memory allocation failed\n");
		   }	
		
		for(i=0;i<=10*(n-1);i+=10){
		for(j=i;*(prod+j)!='\0';j++){
	
	 	}
		}
		
		}		
	
		
	else{
		printf("Invalid Input \n");
		}
return 0;
}
