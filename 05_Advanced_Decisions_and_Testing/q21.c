/* Unit 05 - Q21 (c-u5-21): Next minute in 24-hour format */
#include <stdio.h>

int main(void) {
    int hour = 0;
    int minute = 0;

    if (scanf("%d %d", &hour, &minute) != 2) {
        return 1;
    }

    if (hour < 0 || hour > 23 || minute < 0 || minute > 59) {
        printf("INVALID\n");
        return 0;
    }

    minute += 1;
    if (minute == 60) {
        minute = 0;
        hour += 1;
        if (hour == 24) {
            hour = 0;
        }
    }

    printf("%02d:%02d\n", hour, minute);
    return 0;
}
