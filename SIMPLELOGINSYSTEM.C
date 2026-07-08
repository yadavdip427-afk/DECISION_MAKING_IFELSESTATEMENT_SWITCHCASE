#include <stdio.h>              // include standard I/O library
#include <string.h>             // include string library for strcmp

int main() {                    // program entry point
    char username[20], password[20]; // buffers for entered username/password
    char correctUser[] = "admin";     // stored correct username
    char correctPass[] = "1234";      // stored correct password
    char choice;                      // declare variable to store continue choice

    do {                                // start loop, runs at least once
        printf("Username: ");        // prompt for username
        scanf("%s", username);       // read username input

        printf("Password: ");        // prompt for password
        scanf("%s", password);       // read password input

        // compare both entered values against the correct credentials
        if (strcmp(username, correctUser) == 0 && strcmp(password, correctPass) == 0)
            printf("Login successful\n");         // both match case
        else                                        // otherwise
            printf("Invalid username or password\n"); // mismatch case

        printf("Do you want to continue? (y/n): "); // ask to continue
        scanf(" %c", &choice);         // read y/n choice

    } while (choice == 'y' || choice == 'Y'); // repeat if user typed y/Y

    return 0;                    // exit program successfully
}
