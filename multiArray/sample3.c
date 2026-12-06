//Write a C program that declares a two-dimensional integer array of 2 rows and 3 columns. Use nested for loops to:

#include <stdio.h>
int main()
{
int table[2][3];	
int Ri,Ci;
for(Ri=0;Ri<=1;Ri++)	
{
	for(Ci=0;Ci<=2;Ci++)
{
printf("Enter integer value into table[%d] [%d]: ",Ri,Ci);
scanf("%d",&table[Ri][Ci]);
   }
}
//Display
for(Ri=0;Ri<=1;Ri++)
{
	for(Ci=0;Ci<=2;Ci++)
{

printf("%d\t",table[Ri][Ci]);

	}	
printf("\n");
	}	
	return 0;
}

//Write a C program to accept 5 integers into an array and display them
//Type 2: Calculate sum and average
//Question: Write a program to accept 10 integers into an array, calculate their sum and average, and display the results.

//Example:

//Input: 10, 20, 30, 40, 50

//Output:
//Sum = 150.
//Average = 30
