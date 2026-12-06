include <stdio.h>

// Function prototypes
int verifyPin(int correctPin);
void showMenu(void);
void checkBalance(float balance);
float withdrawMoney(float balance);
float depositMoney(float balance);

int main() {
    float amount = 20000.0f;
    int pin = 12345;
    int option;

    if (!verifyPin(pin)) {
        printf("Invalid PIN\n");
        return 0;
    }

    showMenu();
    printf("Which service do you need: ");
    scanf("%d", &option);

    switch (option) {
        case 1:
            checkBalance(amount);
            break;
        case 2:
            amount = withdrawMoney(amount);
            break;
        case 3:
            amount = depositMoney(amount);
            break;
        default:
            printf("Invalid option\n");
            break;
    }

    return 0;
}

int verifyPin(int correctPin) {
    int userPin;
    printf("Enter the PIN: ");
    scanf("%d", &userPin);
    return userPin == correctPin;
}

void showMenu(void) {
    printf("1.Check balance\n");
    printf("2.Withdraw\n");
    printf("3.Deposit\n");
}

void checkBalance(float balance) {
    printf("Your balance is: %.f\n", balance);
}

float withdrawMoney(float balance) {
    float withdraw;
    float neededWithdraw;

    printf("how much do you want to withdraw: ");
    scanf("%f", &withdraw);

    neededWithdraw = balance - withdraw;

    if (withdraw <= 0) {
        printf("You can not withdraw less than 0\n");
    } else if (neededWithdraw < 1000) {
        printf("Can not make withdraw when balance is less than 1000\n");
    } else {
        printf("You have withdrawn %f \n", withdraw);
        balance -= withdraw;
        printf("Your balance is: %f\n", balance);
    }

    return balance;
}

float depositMoney(float balance) {
    float deposit;
    printf("How much do you want to deposit: ");
    scanf("%f", &deposit);

    if (deposit <= 0) {
        printf("You can not deposit 0 or less\n");
        return balance;
    }

    balance += deposit;
    printf("You have deposited: %f\n", deposit);
    printf("Your balance is: %f\n", balance);
    return balance;
}
