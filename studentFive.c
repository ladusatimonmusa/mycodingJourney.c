nn#include <stdio.h>
main()
{
	float side,area,perimeter;
	printf("Enter the side of the square:");
	scanf("%f",&side);
	area=side*side;
	perimeter=4*side;
	printf("Area of square= %f \n",area);
	printf("Perimeter of a square= %f \n",perimeter);
	return 0;
}

