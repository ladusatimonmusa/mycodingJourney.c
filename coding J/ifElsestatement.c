#include <stdio.h>
main()
{
	int age;
	printf("Enter your age to check if youre eligible to drive:");
	scanf("%d",&age);
	if(age>=18)
{
	printf("You are allowed to drive.\n");
	printf("You need to first learn and get a licence\n");
}
else
{
	printf("You are not allowed to drive. You must be 18yrs old first\n");
}
	return 0;
}
