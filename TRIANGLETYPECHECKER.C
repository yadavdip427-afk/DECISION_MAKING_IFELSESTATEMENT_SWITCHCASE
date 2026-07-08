#include <stdio.h>              // include standard I/O library

int main() {                    // program entry point
    int a, b, c;                  // declare variables for three sides
    char choice;                  // declare variable to store continue choice

    do {                           // start loop, runs at least once
        printf("Enter three sides: "); // prompt user for input
        scanf("%d %d %d", &a, &b, &c); // read three side lengths

        if (a + b <= c || a + c <= b || b + c <= a) { // triangle inequality check
            printf("Not a valid triangle\n");          // sides cannot form a triangle
        } else if (a == b && b == c) {                 // check if all sides equal
            printf("Equilateral triangle\n");           // all sides equal case
        } else if (a == b || b == c || a == c) {        // check if exactly two sides equal
            printf("Isosceles triangle\n");              // two sides equal case
        } else {                                          // otherwise
            printf("Scalene triangle\n");                 // all sides different
        }

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);          // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}