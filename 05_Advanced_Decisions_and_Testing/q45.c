/* Unit 05 - Q45 (c-u5-45): Traffic light transition */
#include <stdio.h>

int main(void) {
    char state = '\0';
    char event = '\0';

    if (scanf(" %c %c", &state, &event) != 2) {
        return 1;
    }

    if ((state != 'R' && state != 'G' && state != 'Y') ||
        (event != 'T' && event != 'E')) {
        printf("INVALID\n");
    }
    else if (event == 'E') {
        printf("R\n");
    }
    else {
        switch (state) {
            case 'R':
                printf("G\n");
                break;
            case 'G':
                printf("Y\n");
                break;
            case 'Y':
                printf("R\n");
                break;
            default:
                printf("INVALID\n");
                break;
        }
    }

    return 0;
}
