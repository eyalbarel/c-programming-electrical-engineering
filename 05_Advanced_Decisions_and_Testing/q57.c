/* Unit 05 - Q57 (c-u5-57): Electronic gear selector */
#include <stdio.h>

int main(void) {
    char gear = '\0';
    int speed = 0;

    if (scanf(" %c %d", &gear, &speed) != 2) {
        printf("INVALID\n");
        return 0;
    }

    if (speed < 0 || speed > 250) {
        printf("INVALID\n");
        return 0;
    }

    switch (gear) {
        case 'P': /* Intentional fall-through: share PARK handling with 'p'. */
        case 'p':
            printf("%s\n", (speed > 5) ? "REJECTED" : "PARK");
            break;
        case 'R': /* Intentional fall-through: share REVERSE handling with 'r'. */
        case 'r':
            printf("%s\n", (speed > 5) ? "REJECTED" : "REVERSE");
            break;
        case 'N': /* Intentional fall-through: share NEUTRAL handling with 'n'. */
        case 'n':
            printf("NEUTRAL\n");
            break;
        case 'D': /* Intentional fall-through: share DRIVE handling with 'd'. */
        case 'd':
            printf("DRIVE\n");
            break;
        default:
            printf("INVALID\n");
            break;
    }

    return 0;
}
