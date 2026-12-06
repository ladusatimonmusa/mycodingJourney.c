 
#include <stdio.h>

#define MAX_EMPLOYEES 100

// (a) Define the Employee structure
struct Employee
{
    int id;
    char name[50];
    int age;
    float salary;
    char department[30];
};

// Function declarations
void inputEmployees(struct Employee employees[], int n);
void displayEmployee(struct Employee e);
int searchEmployee(struct Employee employees[], int n, int searchID);
void sortEmployees(struct Employee employees[], int n);
void displayAllEmployees(struct Employee employees[], int n);

int main()
{
    struct Employee employees[MAX_EMPLOYEES];
    int n, searchID, position;

    // Enter number of employees
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_EMPLOYEES)
    {
        printf("Invalid number of employees. Enter between 1 and %d.\n",
               MAX_EMPLOYEES);
        return 0;
    }

    // (b) Input employee records
    inputEmployees(employees, n);

    // (c) Search employee by ID
    printf("\nEnter employee ID to search: ");
    scanf("%d", &searchID);

    position = searchEmployee(employees, n, searchID);

    if (position != -1)
    {
        printf("\nEmployee found!\n");
        displayEmployee(employees[position]);
    }
    else
    {
        printf("\nEmployee with ID %d was not found.\n", searchID);
    }

    // (d) Sort employees by salary in descending order
    sortEmployees(employees, n);

    printf("\n===== EMPLOYEES SORTED BY SALARY =====\n");
    displayAllEmployees(employees, n);

    return 0;
}

// (b) Function to input employee details
void inputEmployees(struct Employee employees[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("\n===== ENTER DETAILS FOR EMPLOYEE %d =====\n", i + 1);

        printf("Enter employee ID: ");
        scanf("%d", &employees[i].id);

        printf("Enter employee name: ");
        scanf(" %49[^\n]", employees[i].name);

        // Validate age
        do
        {
            printf("Enter employee age (18-65): ");
            scanf("%d", &employees[i].age);

            if (employees[i].age < 18 || employees[i].age > 65)
            {
                printf("Invalid age! Age must be between 18 and 65.\n");
            }

        } while (employees[i].age < 18 || employees[i].age > 65);

        // Validate salary
        do
        {
            printf("Enter employee salary: ");
            scanf("%f", &employees[i].salary);

            if (employees[i].salary < 0)
            {
                printf("Invalid salary! Salary cannot be negative.\n");
            }

        } while (employees[i].salary < 0);

        printf("Enter employee department: ");
        scanf(" %29[^\n]", employees[i].department);
    }
}

// Function to display one employee's details
void displayEmployee(struct Employee e)
{
    printf("\nEmployee ID: %d\n", e.id);
    printf("Employee Name: %s\n", e.name);
    printf("Employee Age: %d\n", e.age);
    printf("Employee Salary: %.2f\n", e.salary);
    printf("Employee Department: %s\n", e.department);
}

// (c) Function to search for an employee by ID
int searchEmployee(struct Employee employees[], int n, int searchID)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (employees[i].id == searchID)
        {
            return i;
        }
    }

    return -1;
}

// (d) Function to sort employees by salary in descending order
void sortEmployees(struct Employee employees[], int n)
{
    int i, j;
    struct Employee temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (employees[j].salary < employees[j + 1].salary)
            {
                temp = employees[j];
                employees[j] = employees[j + 1];
                employees[j + 1] = temp;
            }
        }
    }
}

// Function to display all employee records
void displayAllEmployees(struct Employee employees[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("\n----- Employee %d -----\n", i + 1);
        displayEmployee(employees[i]);
    }
}

