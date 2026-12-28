/* Unit 05 - Q20 (c-u5-20): Gregorian date validator */
#include <stdio.h>

int main(void) {
    int day = 0;
    int month = 0;
    int year = 0;
    int is_leap = 0;
    int max_day = 0;

    if (scanf("%d %d %d", &day, &month, &year) != 3) {
        return 1;
    }

    if (year < 1900 || year > 2100 || month < 1 || month > 12) {
        printf("INVALID\n");
        return 0;
    }

    is_leap = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    switch (month) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            max_day = 31;
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            max_day = 30;
            break;
        case 2:
            max_day = is_leap ? 29 : 28;
            break;
        default:
            printf("INVALID\n");
            return 0;
    }

    if (day >= 1 && day <= max_day) {
        printf("VALID\n");
    }
    else {
        printf("INVALID\n");
    }

    return 0;
}
