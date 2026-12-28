/* Unit 03 - Q21 (c-3-44): Read a date with slashes */
#include <stdio.h>

int main(void) {
    int day = 0;
    int month = 0;
    int year = 0;

    printf("Enter date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &day, &month, &year);
    printf("ISO date: %04d-%02d-%02d\n", year, month, day);
    return 0;
}
