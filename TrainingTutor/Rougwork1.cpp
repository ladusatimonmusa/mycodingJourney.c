#include <stdio.h>
main()
{
	int bread=1700;
	int milk=700;
	int sugar=500;
	int total;
	printf("The amount of 2 bags of bread: %d\n",bread*2);
	printf("The price of 4 litres of milk: %d\n",milk*4);
	printf("The amount of 3kgs of sugar: %d\n",sugar*3);
	total=(bread*2)+(milk*4)+(sugar*3);
	printf("Total of 2 bags of bread, 4litres of milk, 3kgs of sugar:%d\n",total);
	return 0;
}
