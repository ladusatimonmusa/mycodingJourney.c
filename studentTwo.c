#include <stdio.h>
int main()
{
char letter = 'k';
float pi=3.14;
int age=21;
char fullname[20]="Jane Doe";

printf("My fevorite character is %c\n",letter);
printf("The value of pi=%.2f\n",pi);
printf("Her name is %s \n",fullname);

printf("He is %d years old\n",age);
printf("Her age is %d \n",age);
printf("AGE=%d\n",age);
printf("%s is %d years old \n",fullname,age);
	return 0;
}
