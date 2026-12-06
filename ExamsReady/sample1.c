#include <stdio.h>

int main()
{7
    int arr[100], n, i;
    int sum = 0, max, min;
    float average;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid array size!");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    max = min = arr[0];

    printf("\nArray elements: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);

        sum += arr[i];

        if (arr[i] > max)
            max = arr[i];

        if (arr[i] < min)
            min = arr[i];
    }

    average = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", average);
    printf("\nMaximum = %d", max);
    printf("\nMinimum = %d", min);

    return 0;
}
