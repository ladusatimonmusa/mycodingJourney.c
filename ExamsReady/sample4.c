
#include <stdio.h>

// Function declarations
void input(char name[], int *id, int *days);
int checkService(int days);
void display(char name[], int id, int days, int status);

int main()
{
    char name[50];
    int id, days;
    int status;

    // Step 1: Call input function
    input(name, &id, &days);

    // Step 2: Call service check function
    status = checkService(days);

    // Step 3: Call display function
    display(name, id, days, status);

    return 0;
}

// Function to input tool details
void input(char name[], int *id, int *days)
{
    printf("Enter tool name: ");
    scanf(" %49[^\n]", name);

    printf("Enter tool ID: ");
    scanf("%d", id);

    printf("Enter days since last service: ");
    scanf("%d", days);
}

// Function to check service status
int checkService(int days)
{
    if(days > 30)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// Function to display tool details
void display(char name[], int id, int days, int status)
{
    printf("\n===== TOOL MAINTENANCE REPORT =====\n");

    printf("Tool Name: %s\n", name);
    printf("Tool ID: %d\n", id);
    printf("Days Since Last Service: %d\n", days);

    if(status == 1)
    {
        printf("Service Status: Needs servicing.\n");
    }
    else
    {
        printf("Service Status: Does not need servicing.\n");
    }
}

