/*
Write a C program that simulates a secure login attempt system with the following requirements:
The program should:
•	Ask the user to enter a PIN code (hard-code the correct PIN in your program).
•	Allow the user a maximum of 3 attempts.
•	Lock the user out if they exceed 3 failed attempts.
@Raunak Kumar Singh -24071246
*/

#include <stdio.h>

int main() {
    const int correctPIN = 1122;
    int attempts = 3;
    int pin;

    while (attempts > 0) {
        printf("Enter PIN: ");
        int check = scanf("%d", &pin);

        while (getchar() != '\n');  
        if (check != 1) {
            printf("Error: Invalid input, numbers only.\n");
            continue; 
        }
        if (pin == correctPIN) {
            printf("Access Granted!\n");
            return 0;
        } else {
            attempts--;
            if (attempts == 0) {
                printf("Access Denied. Account Locked.\n");
            } else {
                printf("Wrong PIN. %d attempt(s) left.\n", attempts);
            }
        }
    }
    return 0;
}