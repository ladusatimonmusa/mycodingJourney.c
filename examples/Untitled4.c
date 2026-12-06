//Question 2(d): Sort marks from smallest to largest
//int marks[5] = {80, 85, 70, 60, 84};


#include <stdio.h>

int main()
{
	int i,j;
    int marks[5] = {80, 85, 70, 60, 84};
    int temp;

    for(i = 0; i < 5 - 1; i++)
    {
        for(j = 0; j < 5 - i - 1; j++)
        {
            if(marks[j] > marks[j + 1])
            {
                temp = marks[j];

                marks[j] = marks[j + 1];

                marks[j + 1] = temp;
            }
        }
    }

    printf("Marks in ascending order:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", marks[i]);
    }

    return 0;
}

