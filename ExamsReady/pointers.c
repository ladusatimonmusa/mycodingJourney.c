
#include <stdio.h>

int main()
{
    int num1, num2;
    int *ptr1, *ptr2;

    // Read the two numbers
    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    // Initialize pointers with the addresses of the variables
    ptr1 = &num1;
    ptr2 = &num2;

    // Display values before swapping
    printf("\nBefore swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    // Swap values using pointers without a third variable
    *ptr1 = *ptr1 + *ptr2;
    *ptr2 = *ptr1 - *ptr2;
    *ptr1 = *ptr1 - *ptr2;

    // Display values after swapping
    printf("\nAfter swapping:\n");
    printf("First number = %d\n", num1);
    printf("Second number = %d\n", num2);

    return 0;
}

