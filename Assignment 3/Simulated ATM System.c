#include <stdio.h>
#include <stdbool.h>

double balance = 1000.00;
const int STORED_PIN = 1234;

bool login() {
    int enteredPin;
    int attempts = 0;
    const int MAX_ATTEMPTS = 3;

    while (attempts < MAX_ATTEMPTS) {
        printf("Enter your PIN: \n");
        scanf("%d", &enteredPin);

        if (enteredPin == STORED_PIN) {
            printf("Login successful!\n");
            return true;
        } else {
            attempts++;
            printf("Incorrect PIN. Attempts remaining: %d\n", MAX_ATTEMPTS - attempts);
        }
    }

    printf("Maximum attempts exceeded. Access denied.\n");
    return false;
}

void checkBalance() {
    printf("Current Balance: Ksh%.2f\n", balance);
}

void deposit(double amount) {
    if (amount <= 0) {
        printf("Invalid amount. Deposit must be a positive number.\n");
    } else {
        balance += amount;
        printf("Successfully deposited Ksh%.2f\n", amount);
        checkBalance();
    }
}

void withdraw(double amount) {
    if (amount <= 0) {
        printf("Invalid amount. Withdrawal must be a positive number.\n");
    } else if (amount > balance) {
        printf("Insufficient balance. Withdrawal denied.\n");
    } else {
        balance -= amount;
        printf("Successfully withdrew Ksh%.2f\n", amount);
        checkBalance();
    }
}

int main() {
    if (!login()) {
        return 0;
    }

    int choice;
    double amount;

    do {
        printf("\n--- ATM Menu ---\n");
        printf("1. Balance Inquiry\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                checkBalance();
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%lf", &amount);
                deposit(amount);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%lf", &amount);
                withdraw(amount);
                break;
            case 4:
                printf("Thank you for using the ATM. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Please select 1-4.\n");
        }
    } while (choice != 4);

    return 0;
}
