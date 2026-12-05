//Find the area of a circle with radius=7.1 and pie=3.14:

#include <stdio.h>
int main()
{
	double pi,radius,area;
	pi=3.14;
	radius= 7.1;
	area= pi*radius*radius;
	printf("The area circle %.2lf \n",area);
	return 0;
}
