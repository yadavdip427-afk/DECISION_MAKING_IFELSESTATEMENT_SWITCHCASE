#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    int age;                     // declare variable to store age
    char choice;                 // declare variable to store continue choice

    do {                          // start loop, runs at least once
        printf("Enter your age: "); // prompt user for input
        scanf("%d", &age);          // read integer input into age

        if (age >= 18)                // check if age is 18 or above
            printf("Eligible to vote\n");     // eligible case
        else                            // otherwise
            printf("Not eligible to vote\n"); // not eligible case

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);         // read y/n choice (space skips whitespace)

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}