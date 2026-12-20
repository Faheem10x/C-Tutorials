// officially the longest code I have written I dont care if it has some bugs or shit 
// I learnt structures today and wrote this enormous shit and I think that's something
// proud of this code
#include <stdio.h>
struct student{
    char name[100];
    char address[100];
    int roll;
    float attendance;
    int marks[3];// storing phy chem math marks
};
struct teachingstaff{
    char name[100];
    char address[100];
    int roll;
    float attendance;// in percent
    char pos[100];
    int salary;
};
struct nonteachingstaff{
    char name[100];
    char address[100];
    int roll;
    float attendance;
    char role[100];
    int salary;
};
// we passed integer sizes of the arrays to ensure that the function knows the size as otherwise it will only be the pointer to the first element of the array which will be useless
float calculatecg(struct student *stu,int i);// *stu and stu[] same meaning
char attendancecheckforstudent(struct student *stu,int i);
char attendancecheckfortstaff(struct teachingstaff *tstaff,int i);
char attendancecheckforntstaff(struct nonteachingstaff *ntstaff,int i);
void studentout(struct student *stu,int n);
void tstaffout(struct teachingstaff *tstaff,int m);
void ntstaffout(struct nonteachingstaff *ntstaff,int k);
int main() {
    int n,m,k; // n is for number of students while m is for number of staff members who teach where all are <=10
        printf("Enter number of students: ");
            scanf("%d",&n);
        printf("Enter number of teaching staff members: ");
            scanf("%d",&m);
          printf("Enter number of non teaching staff members: ");
            scanf("%d",&k);    
struct student stu[n];
struct teachingstaff tstaff[m];
struct nonteachingstaff ntstaff[k];

        int mainmenu=-1;// for choosing studnt or staff log and 0 for terminating program
         int staffmenu=-1; // for sub menu staff thing
        while(mainmenu!=4){
         printf("----------Staff and Student Log----------\n");
                printf("1.Student Log\n");
                printf("2.Staff Log\n");
                printf("3.View Student Log\n");
                printf("4.Exit Program\n");
printf("\n");
                    printf("Enter choice: ");
                        scanf("%d",&mainmenu);
printf("\n");
                    switch(mainmenu){
                        case 1: // for student
                            for(int i=0;i<n;i++){
 printf("----------Student Log----------\n");                                
                                printf("Enter name of student %d: ",i+1);
                                    scanf(" %s",stu[i].name);
                                printf("Enter address of student %d: ",i+1);
                                    scanf(" %s",stu[i].address);
                                printf("Enter roll of student %d: ",i+1);
                                    scanf("%d",&stu[i].roll);
                                printf("Enter attendance of student %d: ",i+1);
                                    scanf("%f",&stu[i].attendance);
                                printf("Enter phy marks of student %d : ",i+1);
                                    scanf("%d",&stu[i].marks[0]);
                                printf("Enter chem marks of student %d: ",i+1);
                                    scanf("%d",&stu[i].marks[1]);
                                printf("Enter math marks of student %d: ",i+1);
                                    scanf("%d",&stu[i].marks[2]);                                           
                                printf("\n");    
                        }

                        break;
                        case 2:// for staff
                        while(staffmenu!=5){
 printf("----------Staff Log----------\n"); 
            printf("1.Non teaching staff\n");
            printf("2.Teaching staff\n");
            printf("3.View Non teaching staff log\n");
            printf("4.Viw Teaching staff log\n");
            printf("5.Return to Main Menu\n");
printf("\n");
         printf("Enter choice: ");
                            scanf("%d",&staffmenu);
                      
                                switch(staffmenu){
                                    case 1: // non teaching
 printf("----------Non teaching staff Log----------\n");                                    
                                        for(int i=0;i<k;i++){
                                       printf("Enter name of staff %d: ",i+1);
                                    scanf(" %s",ntstaff[i].name);
                                printf("Enter address of staff %d: ",i+1);
                                    scanf(" %s",ntstaff[i].address);
                                printf("Enter roll of staff %d: ",i+1);
                                    scanf("%d",&ntstaff[i].roll);
                                printf("Enter attendance of staff %d: ",i+1);
                                    scanf("%f",&ntstaff[i].attendance);
                                printf("Enter role of staff %d: ",i+1);
                                    scanf(" %s",ntstaff[i].role);
                                printf("Enter salary of staff %d: ",i+1);
                                    scanf("%d",&ntstaff[i].salary);
                                   
printf("\n");
                                        }
                                      
                                    break;
                                    case 2:// teaching
 printf("----------Teaching staff Log----------\n");                                    
                                        for(int i=0;i<m;i++){
                                 printf("Enter name of staff %d: ",i+1);
                                    scanf(" %s",tstaff[i].name);
                                printf("Enter address of staff %d: ",i+1);
                                    scanf(" %s",tstaff[i].address);
                                printf("Enter roll of staff %d: ",i+1);
                                    scanf("%d",&tstaff[i].roll);
                                printf("Enter attendance of staff %d: ",i+1);
                                    scanf("%f",&tstaff[i].attendance);
                                printf("Enter postion of staff %d: ",i+1);
                                    scanf(" %s",tstaff[i].pos);
                                printf("Enter salary of staff %d: ",i+1);
                                    scanf("%d",&tstaff[i].salary);
                           
printf("\n");                                            
                                        }
                                   

                                    break;
                                        case 3:
                                                            printf("----------Non teaching staff Log----------\n");                                          
                                        // now for output
ntstaffout(ntstaff,k);  
                                        break;
                                        case 4:
printf("----------Teaching staff Log----------\n");                                          
                                        // now for output
tstaffout(tstaff,m);  
                                        break;
                                case 5:
                                printf("Returning to main menu\n");
                                break;
                                   
                            }
                                    
                        }
                        break;
                        case 3:
     printf("----------Student Log----------\n");         
                        studentout(stu,n);
                        // here we will handle output or report
                        break;
                        case 4:
                        printf("Thank you!\n");
                        return 0;
                        break;
                    }
                    staffmenu=-1;
                }
                    



    return 0;
}
float calculatecg(struct student stu[],int i){
    float cgpa;
    int phy_credit=4,chem_credit=2,math_credit=3;
    int phy_marks,chem_marks,math_marks;
    int phy_gp,chem_gp,math_gp;

           phy_marks=stu[i].marks[0];
           chem_marks=stu[i].marks[1];
           math_marks=stu[i].marks[2];
            if(phy_marks>=90 && phy_marks<=100){
                phy_gp=10;
            }
            else if(phy_marks>=80 && phy_marks<=89){
                phy_gp=9;
            }
             else if(phy_marks>=70 && phy_marks<=79){
                phy_gp=8;
            }
             else if(phy_marks>=60 && phy_marks<=69){
                phy_gp=7;
            }
             else if(phy_marks>=50 && phy_marks<=59){
                phy_gp=6;
            }
            else if(phy_marks>=0 && phy_marks<=49){
                phy_gp=0;
            }   
            
            
            if(chem_marks>=90 && chem_marks<=100){
                chem_gp=10;
            }
            else if(chem_marks>=80 && chem_marks<=89){
                chem_gp=9;
            }
             else if(chem_marks>=70 && chem_marks<=79){
                chem_gp=8;
            }
             else if(chem_marks>=60 && chem_marks<=69){
                chem_gp=7;
            }
             else if(chem_marks>=50 && chem_marks<=59){
                chem_gp=6;
            }
            else if(chem_marks>=0 && chem_marks<=49){
                chem_gp=0;
            }  
             

            if(math_marks>=90 && math_marks<=100){
                math_gp=10;
            }
            else if(math_marks>=80 && math_marks<=89){
                math_gp=9;
            }
             else if(math_marks>=70 && math_marks<=79){
                math_gp=8;
            }
             else if(math_marks>=60 && math_marks<=69){
                math_gp=7;
            }
             else if(math_marks>=50 && math_marks<=59){
                math_gp=6;
            }
            else if(math_marks>=0 && math_marks<=49){
                math_gp=0;
            }            
cgpa=1.0*(phy_gp*phy_credit+chem_gp*chem_credit+math_gp*math_credit)/(phy_credit+chem_credit+math_credit);
return cgpa;                
}// *stu and stu[] same meaning
char attendancecheckforstudent(struct student stu[],int i){
    if(stu[i].attendance>=75){
        return 'y';
    }
    else{
        return 'n';
    }
}
char attendancecheckfortstaff(struct teachingstaff tstaff[],int i){
    if(tstaff[i].attendance>=90){
        return 'y';
    }
    else{
        return 'n';
    }
}
char attendancecheckforntstaff(struct nonteachingstaff ntstaff[],int i){
    if(ntstaff[i].attendance>=90){
        return 'y';
    }
    else{
        return 'n';
    }
}
void studentout(struct student stu[],int n){
    for(int i=0;i<n;i++){
    printf("---Student %d---\n",i+1);
    // name 
    printf("Name: %s\n",stu[i].name);
    // address
    printf("Address: %s\n",stu[i].address);
    // roll
    printf("Roll no: %d\n",stu[i].roll);
    // verdict on attendance
    if(attendancecheckforstudent(stu,i)=='y'){
        printf("Attendance sufficient\n");
    }
    else{
        printf("Attendance too low to appear for end semester\n");
    }
    // vedict on cgpa
    printf("CGPA:%.2f\n",calculatecg(stu,i));
    printf("\n");
}
}
void tstaffout(struct teachingstaff tstaff[],int m){
    for(int i=0;i<m;i++){
        int temp;
printf("---Teaching Staff %d---\n",i+1);
    // name
    printf("Name: %s\n",tstaff[i].name);
    // address
    printf("Address: %s\n",tstaff[i].address);
    // roll
    printf("Roll no: %d\n",tstaff[i].roll);
    // verdict on attendance
    if(attendancecheckfortstaff(tstaff,i)=='y'){
        printf("Attendance sufficient\n");
    }
    else{
        printf("Due to low attendance salary deduction applicable\n");
    temp=tstaff[i].salary*0.9;// here I didnt define temp so if i displayed it multiple times that would chain reaction type shii
    }
    // postion
    printf("Position: %s\n",tstaff[i].pos);
    // verdict on salary
    if(attendancecheckfortstaff(tstaff,i)=='y'){
    printf("Salary: %d\n",tstaff[i].salary);
    }
    else{
     printf("Salary: %d\n",temp);
    }
        printf("\n");
    }
}
void ntstaffout(struct nonteachingstaff ntstaff[],int k){
    for(int i=0;i<k;i++){
        int _temp;
printf("---Non Teaching Staff %d---\n",i+1);        
      // name
    printf("Name: %s\n",ntstaff[i].name);
    // address
    printf("Address: %s\n",ntstaff[i].address);
    // roll
    printf("Roll no: %d\n",ntstaff[i].roll);
    // verdict on attendance
    if(attendancecheckforntstaff(ntstaff,i)=='y'){
        printf("Attendance sufficient\n");
    }
    else{
        printf("Due to low attendance salary deduction applicable\n");
        _temp=ntstaff[i].salary*0.9;
    }
    // postion
    printf("Role: %s\n",ntstaff[i].role);
    // verdict on salary
    if(attendancecheckforntstaff(ntstaff,i)=='y'){
    printf("Salary: %d\n",ntstaff[i].salary);
    }
    else{
        printf("Salary: %d\n",_temp);// here I didnt define temp so if i displayed it multiple times that would chain reaction type shii
    }
        printf("\n");
    }
}
