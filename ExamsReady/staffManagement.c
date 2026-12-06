 
#include <stdio.h>

struct Student
{
    char name[50];
    int rollno;
    float marks1, marks2, marks3;
    float total, average;
}; 

int main()
{
    struct Student s1;

    // Input student details
    printf("Enter student name: ");
    scanf(" %49[^\n]", s1.name);

    printf("Enter roll number: ");
    scanf("%d", &s1.rollno);

    printf("Enter marks for Subject 1: ");
    scanf("%f", &s1.marks1);

    printf("Enter marks for Subject 2: ");
    scanf("%f", &s1.marks2);

    printf("Enter marks for Subject 3: ");
    scanf("%f", &s1.marks3);

    // Calculate total marks
    s1.total = s1.marks1 + s1.marks2 + s1.marks3;

    // Calculate average marks
    s1.average = s1.total / 3;

    // Display student details
    printf("\n========== STUDENT REPORT ==========\n");

    printf("Student Name: %s\n", s1.name);
    printf("Roll Number: %d\n", s1.rollno);

    printf("------------------------------------\n");

    printf("Subject 1 Marks: %.2f\n", s1.marks1);
    printf("Subject 2 Marks: %.2f\n", s1.marks2);
    printf("Subject 3 Marks: %.2f\n", s1.marks3);

    printf("------------------------------------\n");

    printf("Total Marks: %.2f\n", s1.total);
    printf("Average Marks: %.2f\n", s1.average);

    printf("====================================\n");

    return 0;
}

