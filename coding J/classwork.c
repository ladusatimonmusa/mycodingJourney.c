#include <stdio.h>
main()
{
	int number;
	printf("Enter a number that allows a user to count from 1 and 10\n: ");
	scanf("%d",&number);
	if(number <1 ||number >10)
	{
		printf("sorry out of range\n");
	}
	else{
		printf("correct number\n");
	}
	return 0;
}
