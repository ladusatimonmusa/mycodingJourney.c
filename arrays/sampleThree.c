#include <stdio.h>
int main()
{
int i;
int marks[4],sum;
for(i=0;i<=3;i++)
{
	printf("Enter a value to marks[%d]:",i);
	scanf("%d",&marks[i]);
}
printf("DISPLAYING THE VALUES\n");
for (i=0;i<=3;i++)
{
	printf("%d\t",marks[i]);
}
	
	
	
	
	return 0;
}
