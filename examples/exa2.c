//Question: Write a C program to multiply all numbers entered by a user. If zero is entered, the program should stop and return zero as the result.


#include <stdio.h>

int main()
{
    int num;
    int product = 1;

    while(1)
    {
        printf("Enter a number (0 to stop): ");
        scanf("%d", &num);

        if(num == 0)
        {
            product = 0;
            break;
        }

        product = product * num;
    }

    printf("The product is: %d\n", product);

    return 0;
}

