//Write a C program that uses a user-defined function called Addition() to add two numbers, 15 and 25, and display their sum.

#include <stdio.h>
//FUNCTION DECLARATION
void Addition();

int main()
{
	Addition(); //FUNCTION CALL OR INVOKING A FUNCTION
printf("Learning about user-defined functions\n");
Addition();	
		return 0;
}
//FUNCTION DEFINITION
void Addition()
{
	int x=2,y=3;
	int sum=x+y;
	printf("%d + %d = %d \n",x,y,sum);
}
