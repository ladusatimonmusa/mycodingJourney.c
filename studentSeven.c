#include <stdio.h>
int main()
{ 
	int bread=1700;
	int milk=700;
	int sugar=500;
	int total;
	printf("The amount of 2 bread \n", bread*2);
	printf("The amoumt of 4 litres of milk \n", milk*4);
	printf("The amount of 3kg of sugar \n",sugar*3);
	total=(bread*2)+(milk*4)+(sugar*3);
	printf("The total of 2 bread,4 litres of milk and 3kg of sugar is:%d \n",total);
	return 0;
}
