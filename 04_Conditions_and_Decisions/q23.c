/* Unit 04 - Q23 (c-4-36): Battery indicator */
#include <stdio.h>

int main(void) {
    int charge = 0;

    if (scanf("%d", &charge) != 1) {
        return 1;
    }
    if (charge < 0 || charge > 100) {
        printf("Invalid reading\n");
    }
    else if (charge >= 60) {
        printf("Green\n");
    }
    else if (charge >= 20) {
        printf("Yellow\n");
    }
    else {
        printf("Red\n");
    }

    return 0;
}
