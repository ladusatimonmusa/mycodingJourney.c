#include <stdio.h>
//FUNCTION DECLARATION
void Addition();
int square(int a);

int main()
{
		Addition(); //function call
	int n;
	printf("Enter the value to the square:");
	scanf("%d",&n);
	int result=square(n); //function call
	printf("The result is %d \n",result);
//	Addition(); //FUNCTION CALL OR INVOKING A FUNCTION
printf("Learning about user-defined functions\n");
//Addition();	
		return 0;
}
//FUNCTION DEFINITION	
int square(int a)
{

	int s=a*a;
	return s;
}

void Addition()
{
	int x,y;
	printf("Enter the value of x:");
	scanf("%d",&x);
	printf("Enter the value of y:");
	scanf("%d",&y);
	int sum=x+y;
	printf("%d + %d = %d \n",x,y,sum);
}
