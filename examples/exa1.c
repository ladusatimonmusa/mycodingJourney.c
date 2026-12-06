//Question: Write a C program to add all numbers entered by a user. If zero is entered, the program should skip it


#include <stdio.h>

int main(){
int i;
    int n, num, sum = 0;

    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num == 0)
        {
            continue;
        }

        sum = sum + num;
    }

    printf("The sum is: %d\n", sum);

    return 0;
}

