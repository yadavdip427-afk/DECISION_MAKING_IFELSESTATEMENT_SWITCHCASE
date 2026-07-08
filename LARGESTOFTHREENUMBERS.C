#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    int a, b, c;                  // declare three variables
    char choice;                  // declare variable to store continue choice

    do {                           // start loop, runs at least once
        printf("Enter three numbers: "); // prompt user for input
        scanf("%d %d %d", &a, &b, &c);   // read three integers

        if (a >= b && a >= c)          // check if a is greater than or equal to both
            printf("Largest: %d\n", a);   // a is the largest
        else if (b >= a && b >= c)     // check if b is greater than or equal to both
            printf("Largest: %d\n", b);   // b is the largest
        else                              // otherwise
            printf("Largest: %d\n", c);   // c must be the largest

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);          // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}