/* Unit 03 - Q11 (c-3-40): Clock display */
#include <stdio.h>

int main(void) {
    int hours = 0;
    int minutes = 0;

    printf("Enter hours and minutes: ");
    scanf("%d %d", &hours, &minutes);
    printf("Time: %02d:%02d\n", hours, minutes);
    return 0;
}
