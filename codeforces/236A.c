// Codeforces 236A - Boy or Girl
#include<stdio.h>
int main(){
    int count[100]={0},i,sum=0;
    char name[100];
    scanf("%s",name);
    for(i=0;name[i]!='\0';i++){
      
          if(name[i]=='a'){
            count[1]=1;
           
        }
          if(name[i]=='b'){
            count[2]=1;
           
        }
          if(name[i]=='c'){
            count[3]=1;
           
        }
          if(name[i]=='d'){
            count[4]=1;
           
        }
          if(name[i]=='e'){
            count[5]=1;
           
        }
          if(name[i]=='f'){
            count[6]=1;
           
        }
          if(name[i]=='g'){
            count[7]=1;
           
        }
          if(name[i]=='h'){
            count[8]=1;
           
        }
          if(name[i]=='i'){
            count[9]=1;
           
        }
          if(name[i]=='j'){
            count[10]=1;
           
        }
          if(name[i]=='k'){
            count[11]=1;
           
        }
          if(name[i]=='l'){
            count[12]=1;
           
        }
          if(name[i]=='m'){
            count[13]=1;
           
        }
          if(name[i]=='n'){
            count[14]=1;
           
        }
          if(name[i]=='o'){
            count[15]=1;
           
        }
          if(name[i]=='p'){
            count[16]=1;
           
        }
          if(name[i]=='q'){
            count[17]=1;
           
        }
          if(name[i]=='r'){
            count[18]=1;
           
        }
          if(name[i]=='s'){
            count[19]=1;
           
        }
          if(name[i]=='t'){
            count[20]=1;
           
        }
          if(name[i]=='u'){
            count[21]=1;
           
        }

      if(name[i]=='v'){
            count[22]=1;
           
        }
        if(name[i]=='w'){
            count[23]=1;
        }
          if(name[i]=='x'){
            count[24]=1;
           
        }
          if(name[i]=='y'){
            count[25]=1;
           
        }
          if(name[i]=='z'){
            count[26]=1;
           
        }

    }
for(i=1;i<=26;i++){
    sum=sum+count[i];
}
if(sum%2==0){
printf("CHAT WITH HER!");
}
else{
    printf("IGNORE HIM!");
}
    
    return 0;
}