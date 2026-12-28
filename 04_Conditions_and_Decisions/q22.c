/* Unit 04 - Q22 (c-4-20): Ticket category */
#include <stdio.h>

int main(void) {
    int age = 0;

    if (scanf("%d", &age) != 1) {
        return 1;
    }
    if (age < 6) {
        printf("Free\n");
    }
    else if (age <= 17) {
        printf("Child\n");
    }
    else if (age <= 64) {
        printf("Adult\n");
    }
    else {
        printf("Senior\n");
    }

    return 0;
}
