// 26AI10006 Malik Mohammad Faheem PC07 08-10-2026
#include<stdio.h>
#include<stdlib.h>
void read_input(int N,int *PNR){
for(int i=0;i<N;i++){
 			scanf("%d",PNR+i);// see this later
		}
}
void displaystatus(int N,int S,int *PNR);
void searchPNR(int N,int S,int *PNR);
void cancelPNR(int N,int S,int *PNR,int *cancelcount);
void summary(int N,int S,int *PNR);
int main(){
int S,N,cancelcount=0;
	printf("Enter the number of seats: ");
	scanf("%d",&S);
	printf("Enter the number of booking requests: ");
	scanf("%d",&N);
printf("\n");
int *PNR=malloc(N*sizeof(int));
		printf("Enter PNR numbers:\n");
			read_input(N,PNR);
printf("\n\n");
	printf("===============================\n");
	printf("       TRAIN RESERVATION\n");
	printf("===============================\n");
	printf("1. Display Reservation Status\n");
	printf("2. Search for a PNR\n");
	printf("3. Cancel a Confirmed Ticket\n");
	printf("4. Display Reservation Summary\n");
	printf("5. Exit\n");
	printf("===============================\n");
int choice;
while(choice!=5){
		printf("Enter your choice: ");
		scanf(" %d",&choice);
switch(choice){
case 1:
displaystatus(N,S,PNR);
break;
case 2:
searchPNR(N,S,PNR);	
break;
case 3:
cancelPNR(N,S,PNR,&cancelcount);
break;
case 4:
summary(N,S,PNR);
break;
case 5:
printf("\n");
printf("All dynamically allocated memory has been released.\nProgram terminated.\n");
free(PNR);
return 0;
break;
}
}				
return 0;
}
void displaystatus(int N,int S,int *PNR){
	printf("Reservation Status:\n\n");
	if(N<=S){
printf("Confirmed Tickets:\n");
		for(int i=0;i<N;i++){
			printf("%d ",*(PNR+i));
}
printf("\n");
	printf("Waiting List:\n");
	printf("EMPTY\n");
printf("\n");
	printf("Confirmed Passengers: %d\n",N);
}
	else{
		printf("Confirmed Tickets:\n");
		for(int i=0;i<S;i++){
			printf("%d ",*(PNR+i));
}
printf("\n\n");
	printf("Waiting List:\n");
		for(int i=S;i<N;i++){
			printf("%d ",*(PNR+i));
}	
printf("\n\n");
	printf("Confirmed Passengers: %d\n",S);
	printf("Waiting List Passengers: %d\n",N-S);
}
printf("\n\n");
}
void searchPNR(int N,int S,int *PNR){
int key,found=0;
	printf("PNR Search\n\n");
	printf("Enter PNR to search: ");
	scanf("%d",&key);
	for(int i=0;i<N;i++){
		if(*(PNR+i)==key){
			found=1;
			break;
		}
}
	if(found==0){
		printf("PNR %d was not found\n",key);
	}
	else{
		if(N<=S){
			printf("PNR %d is Confirmed\n",key);
	       }	
		else{
			int confirm=0;
			for(int i=0;i<S;i++){
				if(*(PNR+i)==key){
					confirm=1;
					break;	
					}
		}
			if(confirm==0){
				printf("PNR %d is on the waiting list\n",key);
		}
			else{
				printf("PNR %d is Confirmed\n",key);	
			}
		
			
	}
	}
printf("\n");	
}
void cancelPNR(int N,int S,int *PNR,int *cancelcount){
int cancel,found=0,index=-1;
printf("\n");
	printf("Cancellation and waiting list updation :\n");
	printf("Enter PNR to cancel: ");
scanf("%d",&cancel);
printf("\n");
	for(int i=0;i<N;i++){
		if(*(PNR+i)==cancel){
			found=1;
			index=i;
			break;
		}
		}
	if(found==0){
		printf("PNR %d is not found on the booking list\n",cancel);
}
	else{	
		if(N<=S){
			printf("PNR %d cancelled successfully\n",cancel);
			*(PNR+index)=1000;
	       }
	       else{
	       		int confirm=0;
			for(int i=0;i<S;i++){
				if(*(PNR+i)==cancel){
					confirm=1;
					break;	
					}
	                   }
	       		if(confirm==0){
	       		printf("PNR %d not found in confirmed bookings.",cancel);
	       		}
	       		else{
	       		printf("PNR %d cancelled successfully\n",*(PNR+index));
	       		printf("PNR %d has been promoted from the waiting list\n",*(PNR+S));
	       		
	       	*(PNR+index)=*(PNR+S+*cancelcount);
	       	*(PNR+S+*cancelcount)=-1;
	       		 *cancelcount++;
	       		}
}
}
printf("\n");
}
void summary(int N,int S,int *PNR){
printf("\n");
int count=0,count_=0,count__=0;
printf("Reservation Summary:\n\n");
printf("Total Seats: %d\n",S);
if(N<=S){
for(int i=0;i<N;i++){
if(*(PNR+i)!=1000){
count++;
}
}
printf("Confirmed Passengers:%d\n",count);
printf("Waiting list passengers:0\n");
printf("Vacant Seats:%d\n",S-count);
}
else{
	for(int i=0;i<S;i++){
		if(*(PNR+i)!=1000){
		count_++;
}
}
for(int i=S;i<N;i++){
 	if(*(PNR+i)!=-1){
 	count__++;
}
}
printf("Confirmed Passengers:%d\n",count_);
printf("Waiting list passengers:%d\n",count__);
printf("Vacant Seats:%d\n",S-count_);
}
printf("\n");
}

