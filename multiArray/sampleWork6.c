
#include <stdio.h>

int main()
{
    int i, j;

    int M1[2][2] = {
        {2, 3},
        {1, 4}
    };

    int M2[2][2] = {
        {7, 5},
        {6, 2}
    };

    int M3[2][2]=
    {
	
    {9,8},
    {7,6}
};
	

    // Display M1
    printf("M1:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d\t", M1[i][j]);
        }
        printf("\n");
    }

    // Display M2
    printf("\nM2:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d\t", M2[i][j]);
        }
        printf("\n");
    }


    // Display M3
    printf("\nSum of M1 and M2 (M3):\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d\t", M3[i][j]);
        }
        printf("\n");
    }

    return 0;
}

