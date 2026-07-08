#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    float amount, discount, finalAmount; // purchase amount, discount %, final total
    char choice;                          // declare variable to store continue choice

    do {                                    // start loop, runs at least once
        printf("Enter purchase amount: "); // prompt user for input
        scanf("%f", &amount);        // read purchase amount

        if (amount >= 10000)          // check for highest tier
            discount = 20;             // 20% discount
        else if (amount >= 5000)      // check for second tier
            discount = 10;             // 10% discount
        else if (amount >= 1000)      // check for third tier
            discount = 5;              // 5% discount
        else                           // below all thresholds
            discount = 0;              // no discount

        finalAmount = amount - (amount * discount / 100); // apply discount to amount

        printf("Discount: %.0f%%\n", discount);       // display discount percentage
        printf("Final amount: %.2f\n", finalAmount);  // display final amount

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);        // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}