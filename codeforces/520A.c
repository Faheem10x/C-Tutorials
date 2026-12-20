// Codeforces 520A - Panagram
#include <stdio.h>
int main() {
    int n,i,j,count1=0,count2=0,count3=0,count4=0,count5=0,count6=0,count7=0,count8=0,count9=0,count10=0,count11=0,count12=0,count13=0,count14=0,count15=0,count16=0,count17=0,count18=0,count19=0,count20=0,count21=0,count22=0,count23=0,count24=0,count25=0,count26=0;
    char str[102]={0};
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf(" %c",&str[i]);
    }
    for(i=0;i<n;i++){
       if(str[i]=='a' || str[i]=='A'){
        count1++;
       }
       else if(str[i]=='b' || str[i]=='B'){
        count2++;
       }
       else if(str[i]=='c' || str[i]=='C'){
        count3++;
       }
       else if(str[i]=='d' || str[i]=='D'){
        count4++;
       }
       else if(str[i]=='e' || str[i]=='E'){
        count5++;
       }
       else if(str[i]=='f' || str[i]=='F'){
        count6++;
       }
       else if(str[i]=='g' || str[i]=='G'){
        count7++;
       }
       else if(str[i]=='h' || str[i]=='H'){
        count8++;
       }
       else if(str[i]=='i' || str[i]=='I'){
        count9++;
       }
       else if(str[i]=='j' || str[i]=='J'){
        count10++;
       }
       else if(str[i]=='k' || str[i]=='K'){
        count11++;
       }
       else if(str[i]=='l' || str[i]=='L'){
        count12++;
       }
       else if(str[i]=='m' || str[i]=='M'){
        count13++;
       }
       else if(str[i]=='n' || str[i]=='N'){
        count14++;
       }
       else if(str[i]=='o' || str[i]=='O'){
        count15++;
       }
       else if(str[i]=='p' || str[i]=='P'){
        count16++;
       }
       else if(str[i]=='q' || str[i]=='Q'){
        count17++;
       }
       else if(str[i]=='r' || str[i]=='R'){
        count18++;
       }
       else if(str[i]=='s' || str[i]=='S'){
        count19++;
       }
       else if(str[i]=='t' || str[i]=='T'){
        count20++;
       }
       else if(str[i]=='u' || str[i]=='U'){
        count21++;
       }
       else if(str[i]=='v' || str[i]=='V'){
        count22++;
       }
       else if(str[i]=='w' || str[i]=='W'){
        count23++;
       }
       else if(str[i]=='x' || str[i]=='X'){
        count24++;
       }
       else if(str[i]=='y' || str[i]=='Y'){
        count25++;
       }
       else if(str[i]=='z' || str[i]=='Z'){
        count26++;
       }
    }
    if(count1 && count2 && count3 && count4 && count5 && count6 && count7 && count8 && count9 && count10 && count11 && count12 && count13 && count14 && count15 && count16 && count17 && count18 && count19 && count20 && count21 && count22 && count23 && count24 && count25 && count26){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
    return 0;
}
// 65 to 90 && 97 to 122