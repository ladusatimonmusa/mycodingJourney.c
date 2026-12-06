
#include <stdio.h>

// Function declaration
void compare(float area, float perimeter);

int main()
{
    float width, length;
    float area, perimeter;

    // Input width and length
    printf("Enter the width of the rectangle: ");
    scanf("%f", &width);

    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);

    // Calculate area and perimeter
    area = width * length;
    perimeter = (width + length) * 2;

    // Display results
    printf("\nArea = %.2f\n", area);
    printf("Perimeter = %.2f\n", perimeter);

    // Pass area and perimeter to user-defined function
    compare(area, perimeter);

    return 0;
}

// User-defined function
void compare(float area, float perimeter)
{
    if(area > perimeter)
    {
        printf("Area is greater than perimeter.\n");
    }
    else if(area < perimeter)
    {
        printf("Area is less than perimeter.\n");
    }
    else
    {
        printf("Area is equal to perimeter.\n");
    }
}

