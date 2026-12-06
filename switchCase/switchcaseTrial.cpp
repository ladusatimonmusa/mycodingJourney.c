#include <stdio.h>
int main(){
int number;
printf("Enter a number between 1 and 3:");
scanf("%d",&number);

switch(number)
{
case 1:printf("You selected number One");
break;

case 2:printf("You selected number Two");
break;

case 3:printf("You selected number Three");	
break;

default:printf("Invalid number");
}
	
	return 0;
}
