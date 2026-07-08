#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    char light;                  // declare variable to store light color
    char choice;                 // declare variable to store continue choice

    do {                          // start loop, runs at least once
        printf("Enter light color (R/Y/G): "); // prompt user for input
        scanf(" %c", &light);        // read a character (space skips whitespace)

        switch (light) {              // branch based on character value
            case 'R':                 // case: uppercase R
            case 'r':                 // case: lowercase r (falls through together)
                printf("Stop\n");      // red light means stop
                break;                 // exit switch block

            case 'Y':                 // case: uppercase Y
            case 'y':                 // case: lowercase y (falls through together)
                printf("Get ready\n"); // yellow light means get ready
                break;                 // exit switch block

            case 'G':                 // case: uppercase G
            case 'g':                 // case: lowercase g (falls through together)
                printf("Go\n");        // green light means go
                break;                 // exit switch block

            default:                  // case: any other character
                printf("Invalid signal\n"); // error message
        }

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);        // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}