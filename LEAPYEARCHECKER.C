#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    int year;                    // declare variable to store year
    char choice;                 // declare variable to store continue choice

    do {                          // start loop, runs at least once
        printf("Enter a year: "); // prompt user for input
        scanf("%d", &year);       // read integer input into year

        // leap year rule: divisible by 4 AND (not divisible by 100 OR divisible by 400)
        if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
            printf("%d is a leap year\n", year);     // condition satisfied
        else                                            // otherwise
            printf("%d is not a leap year\n", year);   // condition not satisfied

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);      // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}