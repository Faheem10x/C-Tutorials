#include<stdio.h>
int main(){
    int phy_credit=4,chem_credit=2,math_credit=3,phy_marks,chem_marks,math_marks,pg,cg,mg,n,i,count=0;
    float h=0,l=100;
    printf("Enter the number of students:");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Student %d\n",i+1);
        printf("Enter the marks of physics:");
        scanf("%d",&phy_marks);
         printf("Enter the marks of chemistry:");
        scanf("%d",&chem_marks);
         printf("Enter the marks of mathematics:");
        scanf("%d",&math_marks);
        if(phy_marks>=90 && phy_marks<=100){
printf("Physics Grade: E\n");
pg=10;
        }
        else if(phy_marks>=80 && phy_marks<=89){
printf("Physics Grade: A\n");
pg=9;
        }
        else if(phy_marks>=70 && phy_marks<=79){
printf("Physics Grade: B\n");
pg=8;
        }
        else if(phy_marks>=60 && phy_marks<=69){
printf("Physics Grade: C\n");
pg=7;
        }
        else if(phy_marks>=50 && phy_marks<=59){
printf("Physics Grade: D\n");
pg=6;
        }
        else if(phy_marks>=0 && phy_marks<=49){
printf("Physics Grade: F\n");
pg=0;
        }
             if(chem_marks>=90 && chem_marks<=100){
printf("Chemistry Grade: E\n");
cg=10;
        }
        else if(chem_marks>=80 && chem_marks<=89){
printf("Chemistry Grade: A\n");
cg=9;
        }
        else if(chem_marks>=70 && chem_marks<=79){
printf("Chemistry Grade: B\n");
cg=8;
        }
        else if(chem_marks>=60 && chem_marks<=69){
printf("Chemistry Grade: C\n");
cg=7;
        }
        else if(chem_marks>=50 && chem_marks<=59){
printf("Chemistry Grade: D\n");
cg=6;
        }
        else if(chem_marks>=0 && chem_marks<=49){
printf("Chemistry Grade: F\n");
cg=0;
        }
             if(math_marks>=90 && math_marks<=100){
printf("Mathematics Grade: E\n");
mg=10;
        }
        else if(math_marks>=80 && math_marks<=89){
printf("Mathematics Grade: A\n");
mg=9;
        }
        else if(math_marks>=70 && math_marks<=79){
printf("Mathematics Grade: B\n");
mg=8;
        }
        else if(math_marks>=60 && math_marks<=69){
printf("Mathematics Grade: C\n");
mg=7;
        }
        else if(math_marks>=50 && math_marks<=59){
printf("Mathematics Grade: D\n");
mg=6;
        }
        else if(math_marks>=0 && math_marks<=49){
printf("Mathematics Grade: F\n");
mg=0;
        }
float cgpa=1.0*(pg*phy_credit+cg*chem_credit+mg*math_credit)/(phy_credit+chem_credit+math_credit);
printf("CGPA: %.2f\n",cgpa);
if(cgpa>h){
    h=cgpa;
}
if(cgpa<l){
    l=cgpa;
}
if(cgpa>=8){
    count++;
}
    }
    printf("Class Performance:\n");
    printf("Highest CGPA:%.2f\n",h);
    printf("Lowest CGPA:%.2f\n",l);
    printf("Students with CGPA at least 8.00:%d\n",count);
    
    return 0;
}