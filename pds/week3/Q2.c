#include<stdio.h>
int main(){
    char v_type;
    int p_duration,count=0;
    float r=0,charge=0,sum=0;

    printf("Enter vehicle type(x to stop):");
    scanf("%c",&v_type);
    while(v_type!='x'){
    printf("Enter parking duration:");
    scanf("%d",&p_duration);
    switch(v_type){
        case 't':
        count++;
        r=20;
            switch(p_duration<=0){
            case 1:
            count--;
            printf("INVALID\n");
            break;
        }
        switch(p_duration<=4){
            case 1:
            charge=p_duration*r;
            break;
            case 0:
            break;           
        }
        switch(p_duration>4){
            case 1:
            charge=4*r+(p_duration-4)*1.5*r;
            break;
            case 0:
            break;    
        }
        switch(p_duration>8){
            case 1:
               charge=0.9*(4*r+(p_duration-4)*1.5*r);
            break;
            case 0:
            break;      
        }
    switch(p_duration>24){
         case 1:
         count--;
                printf("INVALID\n");
         charge=0;
         break;   
        }
        break;
        case 'c':
        count++;
        r=50;
        switch(p_duration<=0){
            case 1:
            count--;
            printf("INVALID\n");
            break;
        }
          switch(p_duration<=4){
            case 1:
            charge=p_duration*r;
            break;
            case 0:
            break;
        }
        switch(p_duration>4){
            case 1:
            charge=4*r+(p_duration-4)*1.5*r;
            break;
            case 0:
            break;           
        }
        switch(p_duration>8){
            case 1:
               charge=0.9*(4*r+(p_duration-4)*1.5*r);
            break;
            case 0:
            break;            
        }
            switch(p_duration>24){
         case 1:
         count--;
                printf("INVALID\n");
         charge=0;
         break;   
        }
        break;
        case 'b':
        count++;
        r=120;
            switch(p_duration<=0){
            case 1:
            count--;
            printf("INVALID\n");
            break;
        }
    switch(p_duration<2){
        case 1:
        count--;
        printf("INVALID\n");
        break;
        case 0:
        break;
    }
          switch(p_duration>=2){
            case 1:
       
            charge=p_duration*r;
            break;
            case 0:
            break;               
        }
        switch(p_duration>4){
            case 1:
        
            charge=4*r+(p_duration-4)*1.5*r;     
            break;
            case 0:
            break;      
        }
        switch(p_duration>8){
            case 1:
               charge=0.9*(4*r+(p_duration-4)*1.5*r);
            break;
            case 0:
            break;
        }
        switch(p_duration>24){
         case 1:
         count--;
         printf("INVALID\n");
         charge=0;
         break;   
        }
        break;
        default:
        printf("INVALID\n");
    }
switch(charge==0){
    case 1:
    break;
    case 0: printf("Total parking charge:%.2f\n",charge);
     sum=sum+charge;
     charge=0;
}
        printf("Enter vehicle type(x to stop):");
    scanf(" %c",&v_type);
}
printf("Parking Summary:\n");
printf("Valid vehicles:%d\n",count);
printf("Total revenue:%.2f\n",sum);
    
    return 0;
}