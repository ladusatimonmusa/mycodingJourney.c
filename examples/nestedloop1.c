//Number pattern:


#include <stdio.h>

int main()
{
	int i,j;
    for(i = 0; i < 3; i++)
    {
        for(j = 1; j <= 4; j++)
        {
            printf("%02d   ", i * 10 + j);
        }

        printf("\n");
    }

    return 0;
}


