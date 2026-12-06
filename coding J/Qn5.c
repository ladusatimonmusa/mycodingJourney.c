 #include <stdio.h>

main(){
//	Declare variables
char department[50];
char regNo[50];
char studentName[100];
int year;

float programming,ict,english,mathematics;

float total,average;
//Input students information

printf("Enter Student Name: ");
fgets(studentName,sizeof(studentName),stdin);

printf("Enter Department:");
fgets(department,sizeof(department),stdin);

printf("Enter Year of Study:");
scanf("%d",&year);

printf("Enter your Reg No:");
scanf("%s",regNo); 


printf("Enter your marks for programming in C: ");
scanf("%f",&programming);

printf("Enter your marks for Introduction to ICT: ");
scanf("%f",&ict);

printf("Enter your marks for General English: ");
scanf("%f",&english);

printf("Enter your marks for Mathematics: \n");
scanf("%f",&mathematics);

total = mathematics+english+programming+ict;
average = total/4;

printf("\t UNIVERSITY OF KIGALI STUDENT TRANSCRIPT \n");
printf("Department: %s",department);
printf("\t\t\t\t\t Year: %d\n",year);
printf("Reg NO: %s",regNo);
printf("\t\t\t\t Student Name: %s\n",studentName);
printf("SUBJECT");
printf("\t\t\t\t\t\t\t MARKS\n");
printf("-------------------------------------------------------------------\n");
printf("Programming in C");
printf("\t\t\t\t  %.0f\n",programming);
printf("Introduction to ICT");
printf("\t\t\t\t  %.0f\n",ict);
printf("General English");
printf("\t\t\t\t\t  %.0f\n",english);
printf("Mathematics");
printf("\t\t\t\t\t  %.0f\n",mathematics);
printf("-------------------------------------------------------------------\n");
printf("Total Marks: ");
printf("\t\t\t\t\t  %.0f\n",total);
printf("Average");
printf("\t\t\t\t\t\t  %.2f\n",average);
printf("-------------------------------------------------------------------");



 



	return 0;
}
