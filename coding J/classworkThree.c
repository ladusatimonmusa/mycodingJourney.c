#include <stdio.h>
main()
{
	int x,y,answer;
	printf("What is the answer of x+y?");
	scanf("%d",&answer);
	if(answer==x+y)
	{
		printf("Excellent");
	}
	else
	{
		printf("Wrong, Try later");
	}
	return 0;
}
