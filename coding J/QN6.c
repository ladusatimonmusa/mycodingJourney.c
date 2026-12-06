#include <stdio.h>
main()
{
//	PROGRAM TO CHECK THE AGE OF TWO BROTHERS:
int Bro1_age,Bro2_age;
printf("Enter the age of the First Brother:");
scanf("%d",&Bro1_age);
printf("Enter the age of the Second Brother:");
scanf("%d",&Bro2_age);
if(Bro1_age>Bro2_age)
{
	printf("The older sibling is First brother with %d\n",Bro1_age);
}
else
{
    printf("The older sibling is Second brother with %d\n",Bro2_age);

}
if(Bro1_age>Bro2_age)
{ 
	printf("The older sibling is the second brother with %d\n",Bro2_age);
}
	return 0;
}
