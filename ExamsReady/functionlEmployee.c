//STRUCTURES
//1. Given a C structure Employee with fields: name (char [ ]), empid (int), salary(float).
//Create functions for the following cases:
//Press 1 for entering the details of the employee.
//Press 2 for printing the details of the employee.
//Press 3 for doubling the salary of the employee and printing the same.
//Press 4 for reversing the name of the employee.


#include <stdio.h>
#include <string.h>

// Structure declaration
struct Employee
{
    char name[50];
    int empid;
    float salary;
};

// Function declarations
void input(struct Employee *e);
void display(struct Employee e);
void doubleSalary(struct Employee *e);
void reverseName(struct Employee *e);

int main()
{
    struct Employee emp;
    int choice;
    int entered = 0;

    do
    {
        printf("\n===== EMPLOYEE MANAGEMENT SYSTEM =====\n");
        printf("1. Enter employee details\n");
        printf("2. Print employee details\n");
        printf("3. Double employee salary\n");
        printf("4. Reverse employee name\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch(choice)
        {
            case 1:
                input(&emp);
                entered = 1;
                break;

            case 2:
                if(entered)
                    display(emp);
                else
                    printf("Please enter employee details first.\n");
                break;

            case 3:
                if(entered)
                    doubleSalary(&emp);
                else
                    printf("Please enter employee details first.\n");
                break;

            case 4:
                if(entered)
                    reverseName(&emp);
                else
                    printf("Please enter employee details first.\n");
                break;

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 5);

    return 0;
}

// Function to input employee details
void input(struct Employee *e)
{
    printf("\nEnter employee name: ");
    fgets(e->name, sizeof(e->name), stdin);
    e->name[strcspn(e->name, "\n")] = '\0';

    printf("Enter employee ID: ");
    scanf("%d", &e->empid);

    printf("Enter employee salary: ");
    scanf("%f", &e->salary);
}

// Function to display employee details
void display(struct Employee e)
{
    printf("\n===== EMPLOYEE DETAILS =====\n");
    printf("Employee Name: %s\n", e.name);
    printf("Employee ID: %d\n", e.empid);
    printf("Employee Salary: %.2f\n", e.salary);
}

// Function to double employee salary
void doubleSalary(struct Employee *e)
{
    e->salary = e->salary * 2;

    printf("\nNew Employee Salary: %.2f\n", e->salary);
}

// Function to reverse employee name
void reverseName(struct Employee *e)
{
    int i, j;
    char temp;

    j = strlen(e->name) - 1;

    for(i = 0; i < j; i++, j--)
    {
        temp = e->name[i];
        e->name[i] = e->name[j];
        e->name[j] = temp;
    }

    printf("\nReversed Employee Name: %s\n", e->name);
}

