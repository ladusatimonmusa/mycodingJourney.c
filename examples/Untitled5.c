//Question 2(e): Determine how many students scored Grade A
//int marks[5] = {80, 85, 70, 60, 84};
//Grade	Marks
//A	80–100
//B	70–79
//C	60–69
//D	50–59
//F	0–49


#include <stdio.h>

int main()
{
	int i;
    int marks[5] = {80, 85, 70, 60, 84};
    int countA = 0;

    for(i = 0; i < 5; i++)
    {
        if(marks[i] >= 80 && marks[i] <= 100)
        {
            countA++;
        }
    }

    printf("Number of students who scored Grade A: %d\n", countA);

    return 0;
}

