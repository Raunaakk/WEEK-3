/*
Write a program that prompts the user to enter an integer 
for today’s day of the week (Sunday is 0, Monday is 1, …, and Saturday is 6).
Also prompt the user to enter the number of days 
after today for a future day and display the future day of the week.
@Raunak Kumar Singh -24071246
*/

#include <stdio.h>

int main() {
    int Today;
    int Upcoming_Days;
    int Next_Day;

    printf("Enter today's day (0 = Sunday, 1 = Monday, ..., 6 = Saturday): ");
    scanf("%d", &Today);

    printf("Enter number of days after today: ");
    scanf("%d", &Upcoming_Days);

    Next_Day = Today + Upcoming_Days;

    while (Next_Day >= 7) {   
        Next_Day = Next_Day - 7;
    }

    printf("Future day is: ");
    switch (Next_Day) {
        case 0: printf("Sunday\n"); break;
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
        default: printf("Invalid day\n");
    }

    return 0;
}