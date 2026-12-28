/* Unit 05 - Q22 (c-u5-22): Weekday shift with wrap-around */
#include <stdio.h>

int main(void) {
    int day = 0;
    int delta = 0;
    int next_day = 0;

    if (scanf("%d %d", &day, &delta) != 2) {
        return 1;
    }

    if (day < 1 || day > 7 || delta < -6 || delta > 6) {
        printf("INVALID\n");
        return 0;
    }

    next_day = ((day - 1) + delta + 7) % 7 + 1;

    switch (next_day) {
        case 1:
            printf("MON\n");
            break;
        case 2:
            printf("TUE\n");
            break;
        case 3:
            printf("WED\n");
            break;
        case 4:
            printf("THU\n");
            break;
        case 5:
            printf("FRI\n");
            break;
        case 6:
            printf("SAT\n");
            break;
        case 7:
            printf("SUN\n");
            break;
        default:
            printf("INVALID\n");
            break;
    }

    return 0;
}
