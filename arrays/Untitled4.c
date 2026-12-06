Write a C program that allows the user to enter the number of students in a class and then enter each student's marks.

The program should:
1. Ask the user to enter the total number of students.
2. Check whether the number of students is valid (greater than zero).
3. Use a for loop to accept marks for each student.
4. Validate that each student's marks are between 0 and 100.
5. Award Grade A to students who score 80 marks or above.
6. Count the total number of students who achieved Grade A.
7. Display the total number of students who scored Grade A.
8. If invalid marks are entered, display an error message and request the marks again.																																				

#include <stdio.h>

int main()
{
	int i;
    int students, marks;
    int countA = 0;

    printf("Enter the number of students: ");
    scanf("%d", &students);

    if(students <= 0)
    {
        printf("Invalid number of students.");
        return 1;
    }

    for(i = 1; i <= students; i++)
    {
        printf("Enter marks for student %d: ", i);
        scanf("%d", &marks);

        if(marks >= 0 && marks <= 100)
        {
            if(marks >= 80)
            {
                countA++;
            }
        }
        else
        {
            printf("Invalid marks! Enter 0-100.\n");
            i--;
        }
    }

    printf("\nNumber of students who scored Grade A: %d\n", countA);

    return 0;
}
												
