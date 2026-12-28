/* Unit 02 - Q42 (c-2-42): Difference between two times in minutes */
#include <stdio.h>

int main(void) {
    int first_time = 0;
    int second_time = 0;
    int difference = 0;
    int hours = 0;
    int minutes = 0;

    printf("Enter first and second time (minutes from start of day): ");
    scanf("%d %d", &first_time, &second_time);

    difference = second_time - first_time;
    hours = difference / 60;
    minutes = difference % 60;

    printf("Difference: %d hours and %d minutes\n", hours, minutes);

    return 0;
}
