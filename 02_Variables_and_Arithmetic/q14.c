/* Unit 02 - Q14 (c-2-14): Split elapsed seconds into minutes and seconds */
#include <stdio.h>

int main(void) {
    int total_seconds = 0;
    int minutes = 0;
    int seconds = 0;

    printf("Enter total seconds: ");
    scanf("%d", &total_seconds);

    minutes = total_seconds / 60;
    seconds = total_seconds % 60;

    printf("Minutes: %d\n", minutes);
    printf("Seconds: %d\n", seconds);

    return 0;
}
