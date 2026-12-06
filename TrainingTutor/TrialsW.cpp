#include <stdio.h>
main()
{
	float radius;
	float pi = 3.14;
	int area;
	printf("Enter the radius of the circle: ");
	scanf("%f",&radius);
	area=pi*radius*radius;
	printf("The area of the circle:%d\n ",area);
	
	return 0;
}
