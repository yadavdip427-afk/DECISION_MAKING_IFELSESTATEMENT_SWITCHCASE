#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    int num;                     // declare variable to store number
    char choice;                 // declare variable to store continue choice

    do {                          // start loop, runs at least once
        printf("Enter a number: ");  // prompt user for input
        scanf("%d", &num);           // read integer input into num

        if (num > 0)                  // check if number is greater than zero
            printf("Positive\n");      // positive case
        else if (num < 0)             // check if number is less than zero
            printf("Negative\n");      // negative case
        else                           // otherwise
            printf("Zero\n");          // number is exactly zero

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);        // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}