#include <stdio.h>

int main()
{
    int balance = 20000;
    int withdraw;

    printf("Welcome to Bank of Kigali\n");
    printf("Current Balance: %d RWF\n", balance);
    printf("How much do you want to withdraw?\n");
    scanf("%d", &withdraw);

    if (withdraw <= 0)
    {
        printf("Invalid amount. Please enter an amount greater than 0.\n");
    }
    else if ((balance - withdraw) < 1000)
    {
        printf("Transaction denied. Your remaining balance cannot go below 1000 RWF.\n");
        printf("Maximum amount you can withdraw is %d RWF.\n", balance - 1000);
    }
    else
    {
        balance = balance - withdraw;
        printf("Withdrawal successful!\n");
        printf("Remaining balance: %d RWF\n", balance);
    }

    return 0;
}
