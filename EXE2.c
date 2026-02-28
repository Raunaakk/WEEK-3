/*
Write a program that prompts the user to enter the month and year and displays the number of days in the month.
For example, if the user entered month 2 and year 2012, the program should display that February 2012 had 29 days. 
If the user entered month 3 and year 2015, the program should display that March 2015 had 31 days. 
@Raunak Kumar Singh -24071246
*/
#include <stdio.h>

int main() {
    int Month;
    int Year;
    int Days_In_Month;

    printf("Enter your month (1-12): ");
    scanf("%d", &Month);

    printf("Enter your year: ");
    scanf("%d", &Year);

    switch (Month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            Days_In_Month = 31;
            break;

        case 4: case 6: case 9: case 11:
            Days_In_Month = 30;
            break;

        case 2:
            if ((Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0)) {
                Days_In_Month = 29;
            } else {
                Days_In_Month = 28;
            }
            break;

        default:
            printf("Invalid month entered!\n");
            return 1;
    }
    printf("Month %d of year %d has %d days.\n", Month, Year, Days_In_Month);
    return 0;
}