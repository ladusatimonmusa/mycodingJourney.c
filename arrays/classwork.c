
#include <stdio.h>

int main()
{
    int age[4];
    int i;
    int oldest, youngest;

    // Enter the ages of four siblings
    for(i = 0; i < 4; i++)
    {
        printf("Enter age of sibling %d: ", i + 1);
        scanf("%d", &age[i]);
    }

    
    oldest = age[0];
    youngest = age[0];

    for(i = 1; i < 4; i++)
    {
        if(age[i] > oldest)
        {
            oldest = age[i];
        }

        if(age[i] < youngest)
        {
            youngest = age[i];
        }
    }

    
    printf("\nOldest sibling age: %d years", oldest);
    printf("\nYoungest sibling age: %d years\n", youngest);

    return 0;
}

