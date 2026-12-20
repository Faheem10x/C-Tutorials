#include<stdio.h>
float calculateParkingFare(int v_type,int p_duration,int e_hr);
float calculateHourlyCharge(float r,int p_duration);
float applyLongStayDiscount(float charge);
float addNightServiceCharge(float r,float charge);
int main(){
    int n;
        printf("Enter number of vehicles: ");
             scanf("%d",&n);
            int v_type[n],p_duration[n],e_hr[n];
        printf("\n");
             float fares[n];
             for(int j=0;j<n;j++){
                    fares[j]=0;
             }
    for(int i=0;i<n;i++){
        printf("Vehicle %d\n",i+1);
            printf("Enter vehicle type: ");
                scanf("%d",&v_type[i]);
            printf("Enter parking duration: ");
                scanf("%d",&p_duration[i]);
            printf("Enter entry hour: ");
                scanf("%d",&e_hr[i]);
                if((v_type[i]<1 || v_type[i]>3) || (p_duration[i]<=0 || p_duration[i]>24) || (e_hr[i]<0 || e_hr[i]>23) || (v_type[i]==3 && p_duration[i]<2)){
                        fares[i]=-1;
                }
            printf("\n\n");
    }
       
            for(int i=0;i<n;i++){
                if(fares[i]!=-1){
                fares[i]=calculateParkingFare(v_type[i],p_duration[i],e_hr[i]);
                }
            }
        for(int i=0;i<n;i++){
            if(fares[i]==-1){
            printf("Vehicle %d: INVALID\n",i+1);

            }
            else{
            printf("Vehicle %d: Total parking charge: %.2f\n",i+1,fares[i]);
            }
        }
    return 0;
}
float calculateParkingFare(int v_type,int p_duration,int e_hr){
        float r;
    switch(v_type){
        case 1:
            r=20;
        break;
        case 2:
            r=50;
        break;
        case 3:
            r=120;
        break;        
    }
    float charge;
    charge=calculateHourlyCharge(r,p_duration);
    if(p_duration>8){
        charge=applyLongStayDiscount(charge);
    }
    if(e_hr<=5 || e_hr>=22){
        charge=addNightServiceCharge(r,charge);
    }
        return charge;
}
float calculateHourlyCharge(float r,int p_duration){
    if(p_duration<=4){
        return 1.0*p_duration*r;
    }
    else{
        return 1.0*4*r+(p_duration-4)*1.5*r;
    }
}
float applyLongStayDiscount(float charge){
    return 0.90*charge;
}
float addNightServiceCharge(float r,float charge){
    charge+=2*r*1.0;
        return charge;
}