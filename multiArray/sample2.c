 //Write a C program to declare and initialize a two-dimensional integer array of 2 rows and 3 columns with the following six values: 80, 70, 50, 60, 90 and 75.

//Use nested for loops to access and display all the elements of the array.


#include <stdio.h>
int main()
{
int table[2][3]={80,70,50,60,90,75};	
int Ri,Ci;
for(Ri=0;Ri<=1;Ri++)	
{
	for(Ci=0;Ci<=2;Ci++)
{
printf("%d\t",table[Ri][Ci]);
   }
}
	return 0;
}
