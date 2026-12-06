 //Question: Using an array, write a program to find the product of any five integer values entered from the keyboard.


#include <stdio.h>

int main()
{
	int i;
    int numbers[5];
    int product = 1;

    for(i = 0; i < 5; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);

        product = product * numbers[i];
    }

    printf("The product is: %d\n", product);

    return 0;
}

