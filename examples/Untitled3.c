//Question: Write a program to find the product of n elements of an array, where n is read from the keyboard.


#include <stdio.h>

int main()
{
	int i;
    int n;
    int numbers[100];
    int product = 1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid number of elements.\n");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);

        product = product * numbers[i];
    }

    printf("Product of array elements: %d\n", product);

    return 0;
}

