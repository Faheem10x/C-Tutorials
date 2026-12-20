// 26AI10006 Malik Mohammad Faheem PC07 17-08-2026
#include<stdio.h>
#include<string.h>
int countcharacters(char *arr);
int main(){
int choice=0,i,j,k,l,conform1=0,conform2=0;
char train[100]={0},first,middle,last,lastlast='0';
printf("Enter train name:");
fgets(train,100,stdin);
while(choice!=5){
 printf("---------- MENU ----------\n");
 printf("1. Count Characters\n");
 printf("2. Identify Train category\n");
 printf("3. Generate Train Code\n");
 printf("4. Verify Train Route\n");
 printf("5. Exit\n");
 printf("\n");
 printf("Enter your choice:");
scanf("%d",&choice);
switch(choice){
case 1:
printf("Number of characteres:%d\n",countcharacters(&train[0]));
printf("\n");
break;
case 2:
  for(j=1;train[j]!='\0';j++){
       if(train[j]>=65 && train[j]<=90){
break;
}
}
for(k=j+1;train[k]!='\0';k++){
if(train[k]>=65 && train[k]<=90){
j=0;
k=0;
break;
}
}
  for(i=k;train[i]!='\0';i++){
       if(train[i]=='L' && train[i+1]=='o' && train[i+2]=='c' && train[i+3]=='a' && train[i+4]=='l'){
 
    printf("Train category:Local\n");
    printf("\n");
    break;
    }
       if(train[i]=='E' && train[i+1]=='x' && train[i+2]=='p' && train[i+3]=='r' && train[i+4]=='e' && train[i+5]=='s' && train[i+6]=='s'){
 
    printf("Train category:Express\n");
    printf("\n");
    break;
    }
       if(train[i]=='S' && train[i+1]=='u' && train[i+2]=='p' && train[i+3]=='e' && train[i+4]=='r' && train[i+5]=='f' && train[i+6]=='a' && train[i+7]=='s' && train[i+8]=='t' ){

    printf("Train category:Superfast\n");
    printf("\n");
    break;
    }
       if(train[i]=='V' && train[i+1]=='a' && train[i+2]=='n' && train[i+3]=='d' && train[i+4]=='e' &&  train[i+5]==' ' && train[i+6]=='B' && train[i+7]=='h' && train[i+8]=='a' && train[i+9]=='r' && train[i+10]=='a' && train[i+11]=='t' ){

    printf("Train category:Vande Bharat\n");
    printf("\n");
    break;
    }
    }
    i=0;
    j=0;
    k=0;
break;
case 3:
  for(j=1;train[j]!='\0';j++){
       if(train[j]>=65 && train[j]<=90){
middle=train[j];
break;
}
}
  for(k=j+1;train[k]!='\0';k++){
       if(train[k]>=65 && train[k]<=90){
last=train[k];
break;
}
}
  for(l=k+1;train[l]!='\0';l++){
       if(train[l]>=65 && train[l]<=90){
lastlast=train[l];
}
}
first=train[0];
        if(lastlast!='0'){
printf("Train code:%c%c%c%c\n",first,middle,last,lastlast);
}
else{
printf("Train code:%c%c%c\n",first,middle,last);
}
break;
case 4:
  for(i=0;train[i]!='\0';i++){
       if(train[i]=='H' && train[i+1]=='o' && train[i+2]=='w' && train[i+3]=='r' && train[i+4]=='a' && train[i+5]=='h'){
       conform1=1;
       }
  }
  for(j=0;train[j]!='\0';j++){
       if(train[j]=='K' && train[j+1]=='h' && train[j+2]=='a' && train[j+3]=='r' && train[j+4]=='a' && train[j+5]=='g' && train[j+6]=='p' && train[j+7]=='u' && train[j+8]=='r'){
       conform2=1;
       }
  }
  if(conform1==1 && conform2==1){
  printf("Route:Howrah-Kharagpur\n");
  printf("Status:Route Verified\n");
  }
  else{
  printf("Status:Route not verified\n");
  }
printf("\n");
break;
default:
}

}
printf("Exiting program...\n");
return 0;
}
int countcharacters(char *arr){
int i;
for(i=0;i<50;i++){
if((*(arr+i))=='\0'){
break;
}
}
return i-1;
}
