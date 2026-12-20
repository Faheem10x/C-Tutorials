#include<stdio.h>
char getGrade(int marks);
int getGradePoint(int marks);
int main(){
    int n,i,marks,credits,totalregcreds=0,totalearnedcreds=0,sumcreditpoints=0;
    float cg;
    printf("Enter the number of subjects:");
    scanf("%d",&n);
for(i=1;i<=n;i++){
    printf("Enter the marks for subject %d:",i);
    scanf("%d",&marks);
    printf("Enter the credits for subject %d:",i);
    scanf("%d",&credits);
    printf("\n");
    totalregcreds+=credits;
    printf("Subject %d\n",i);
    printf("Marks:%d\n",marks);
    printf("Credits:%d\n",credits);
    printf("Grade:%c\n",getGrade(marks));
    printf("Grade Point:%d\n",getGradePoint(marks));
    printf("Credit Point:%.2f\n",1.0*credits*getGradePoint(marks));
    sumcreditpoints+=1.0*credits*getGradePoint(marks);
    if(getGradePoint(marks)!=0){
totalearnedcreds+=credits;
    }
    cg=1.0*(sumcreditpoints)/totalregcreds;
    printf("\n");
}
printf("Total Registered Credits:%d\n",totalregcreds);
printf("Total Earned Credits:%d\n",totalearnedcreds);
printf("CGPA:%.2f",cg);
    return 0;
}
char getGrade(int marks){
if(marks>=90 && marks<=100){
    return 'E';
}
else if(marks>=80 && marks<=89){
    return 'A';
}
else if(marks>=70 && marks<=79){
    return 'B';
}
else if(marks>=60 && marks<=69){
    return 'C';
}
else if(marks>=50 && marks<=59){
    return 'D';
}
else if(marks>=0 && marks<=49){
    return 'F';
}
return 0;
}
int getGradePoint(int marks){
if(marks>=90 && marks<=100){
    return 10;
}
else if(marks>=80 && marks<=89){
    return 9;
}
else if(marks>=70 && marks<=79){
    return 8;
}
else if(marks>=60 && marks<=69){
    return 7;
}
else if(marks>=50 && marks<=59){
    return 6;
}
else if(marks>=0 && marks<=49){
    return 0;
}
return 0;
}