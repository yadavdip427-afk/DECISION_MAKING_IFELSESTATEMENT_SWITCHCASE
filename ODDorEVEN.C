#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    int num;                     // declare variable to store number
    char choice;                 // declare variable to store continue choice

    do {                          // start loop, runs at least once
        printf("Enter a number: "); // prompt user for input
        scanf("%d", &num);          // read integer input into num

        if (num % 2 == 0)             // check remainder when divided by 2
            printf("%d is even\n", num); // remainder 0 means even
        else                            // otherwise
            printf("%d is odd\n", num);  // remainder 1 means odd

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);         // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}