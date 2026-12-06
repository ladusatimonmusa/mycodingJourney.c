#include <stdio.h>
int main()
{
//	Declare your variables
    char department[50];
	char regNo[30];
	char studentName[100]; 
	int year;
	int marks;
	char grade;
	
	
	float programming,ict,english,mathematics;
	float total,average;
//	input student information
	printf("Enter the students Name:");
	fgets(studentName,sizeof(studentName),stdin);
	
	printf("Enter the department:");
	fgets( department,sizeof( department),stdin);
	
	printf("Enter the students regNo:");
	scanf("%s",regNo);
	
	
	printf("Enter the year of studies:");
	scanf("%d",&year);
	

	
	printf("Enter your marks in programming:");
	scanf("%f",&programming);
	
	printf("Enter your marks in ict:");
	scanf("%f",&ict);
	
	printf("Enter your marks in english:");
	scanf("%f",&english);
	
	printf("Enter your marks in mathematics:");
	scanf("%f",&mathematics);
	
//	calculate total:
	total=mathematics+english+ict+programming;
	
//	calculate average
	average=total / 4;
	
//	Determine the grade:
if (average>=75 && average <=100){
	grade='A'; 
}

else if (average>=65 && average <=74){
	grade='B';
	}	
	
else if (average>=50 && average <=64 ){
	grade='D';
}

else if (average >= 0 && average <=49){
	grade='F';	
	
}

else {
	printf("Invalid marks!");
}



//	Display student results:
printf("\t  UNIVERSITY OF KIGALI STUDENTS TRANSCRIPT \n");
printf("Department: %s",department);
printf("           Year of Study: %d\n",year); 
printf("Reg NO: %s\n",regNo);
printf("\t\t\t  Student Name: %s",studentName);
printf("SUBJECT");
printf("\t\t\t\t\tMARKS\n");
printf("---------------------------------------------------------------------------------\n");
printf("Programming in C");
printf("\t\t\t%.0f\n",programming);

printf("Introduction to ICT");
printf("\t\t\t%.0f\n",ict);

printf("General English");
printf("\t\t\t\t%.0f\n",english);

printf("Mathematics");
printf("\t\t\t\t%.0f\n",mathematics);

printf("---------------------------------------------------------------------------------\n");
printf("Total Marks");
printf("\t\t\t\t%.0f\n",total);

printf("Average Marks:");
printf("\t\t\t\t%.2f\n",average);


printf("Final Grade");
printf("\t\t\t\t%c\n",grade);
printf("---------------------------------------------------------------------------------\n");

return 0;
	
}


