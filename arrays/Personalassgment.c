//Write a program that calculates the sum of numbers from 1 to 100.


#include <stdio.h>

int main()
{
    int i, sum = 0;

    for(i = 1; i <= 100; i++)
    {
        sum = sum + i;
    }

    printf("The sum of numbers from 1 to 100 is: %d", sum);

    return 0;
}

