#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    int choice;                  // declare variable for menu choice
    float balance = 5000;        // declare and initialize account balance
    float amount;                // declare variable for deposit/withdraw amount
    char cont;                   // declare variable to store continue choice

    do {                          // start loop, runs at least once
        printf("1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n"); // display menu
        printf("Enter choice: ");    // prompt user for choice
        scanf("%d", &choice);        // read menu choice

        switch (choice) {             // branch based on choice value
            case 1:                   // case: check balance
                printf("Balance: %.2f\n", balance); // display current balance
                break;                 // exit switch block

            case 2:                   // case: deposit money
                printf("Enter amount to deposit: "); // prompt for deposit amount
                scanf("%f", &amount);  // read deposit amount
                balance += amount;     // add amount to balance
                printf("New balance: %.2f\n", balance); // show updated balance
                break;                 // exit switch block

            case 3:                   // case: withdraw money
                printf("Enter amount to withdraw: "); // prompt for withdrawal amount
                scanf("%f", &amount);  // read withdrawal amount
                if (amount > balance)  // check for insufficient funds
                    printf("Insufficient funds\n"); // reject withdrawal
                else {                  // otherwise allow withdrawal
                    balance -= amount;   // subtract amount from balance
                    printf("New balance: %.2f\n", balance); // show updated balance
                }
                break;                 // exit switch block

            case 4:                   // case: exit
                printf("Thank you\n"); // farewell message
                break;                 // exit switch block

            default:                  // case: invalid input
                printf("Invalid choice\n"); // error message
        }

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &cont);         // read y/n choice

    } while (cont == 'y' || cont == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}