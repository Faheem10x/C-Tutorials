#include<stdio.h>
int main(){
    int v_type,p_duration;
    float r,charge;
    printf("Enter vehiclee type:");
    scanf("%d",&v_type);
    printf("Enter parking duration:");
    scanf("%d",&p_duration);
    
    if(v_type==1){
r=20;
if(p_duration<=4 && p_duration>0){
    charge=r*p_duration;
    printf("Total parking charge:%.2f",charge);
}
else if(p_duration>4 && p_duration<=8){
    charge=4*r+(p_duration-4)*1.5*r;
    printf("Total parking charge:%.2f",charge);
}
else if(p_duration>8 && p_duration<=24){
    charge=0.9*(4*r+(p_duration-4)*1.5*r);
    printf("Total parking charge:%.2f",charge);
}
else{
    printf("INVALID");
}

    }
    else if(v_type==2){
r=50;        
if(p_duration<=4 && p_duration>0){
    charge=r*p_duration;
    printf("Total parking charge:%.2f",charge);
}
else if(p_duration>4 && p_duration<=8){
    charge=4*r+(p_duration-4)*1.5*r;
    printf("Total parking charge:%.2f",charge);
}
else if(p_duration>8 && p_duration<=24){
    charge=0.9*(4*r+(p_duration-4)*1.5*r);
    printf("Total parking charge:%.2f",charge);
}
else{
    printf("INVALID");
}
    }
   else if(v_type==3){
r=120;
if(p_duration<=4 && p_duration>=2){
    charge=r*p_duration;
    printf("Total parking charge:%.2f",charge);
}
else if(p_duration>4 && p_duration<=8){
    charge=4*r+(p_duration-4)*1.5*r;
    printf("Total parking charge:%.2f",charge);
}
else if(p_duration>8 && p_duration<=24){
    charge=0.9*(4*r+(p_duration-4)*1.5*r);
    printf("Total parking charge:%.2f",charge);
}
else{
    printf("INVALID");
}

   }
    else{
        printf("INVALID");
    }


    return 0;
}