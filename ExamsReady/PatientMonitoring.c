 
#include <stdio.h>
#include <string.h>

// Step 1: Declare the structure
struct Patient
{
    char name[50];
    int age;
    float temperature;
};

int main()
{
    // Step 2: Declare and initialize structure variable
    struct Patient p1 = {"", 0, 0.0};

    // Step 3: Input patient details
    printf("Enter patient name: ");
    fgets(p1.name, sizeof(p1.name), stdin);

    p1.name[strcspn(p1.name, "\n")] = '\0';

    printf("Enter patient age: ");
    scanf("%d", &p1.age);

    printf("Enter body temperature in Celsius: ");
    scanf("%f", &p1.temperature);

    // Step 4: Display patient record
    printf("\n===== PATIENT RECORD =====\n");

    printf("Patient Name: %s\n", p1.name);
    printf("Patient Age: %d\n", p1.age);
    printf("Body Temperature: %.1f C\n", p1.temperature);

    // Step 5: Check temperature
    if(p1.temperature >= 36.0 && p1.temperature <= 37.5)
    {
        printf("Temperature Status: Normal\n");
    }
    else
    {
        printf("Temperature Status: Abnormal - Requires further attention\n");
    }

    return 0;
}

