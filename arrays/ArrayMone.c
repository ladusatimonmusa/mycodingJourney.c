//Write a C program to declare and initialize a one-dimensional integer array named marks with four elements: 10, 80, 70 and 90.

//Use a for loop to access and display each element of the array on a separate line.

#include <stdio.h>
int main()
{
int i;
int marks[4]={10,80,70,90};
for(i=0;i<=3;i++)
{
	printf("%d\n",marks[i]);
	}	
	
	return 0;
}
