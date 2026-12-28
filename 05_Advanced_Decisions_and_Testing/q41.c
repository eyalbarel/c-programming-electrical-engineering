/* Unit 05 - Q41 (c-u5-41): 10-bit ADC window decoder */
#include <stdio.h>

int main(void) {
    int reading = 0;

    if (scanf("%d", &reading) != 1) {
        return 1;
    }

    if (reading < 0 || reading > 1023) {
        printf("INVALID\n");
    }
    else if (reading <= 99) {
        printf("FAULT_LOW\n");
    }
    else if (reading <= 399) {
        printf("LOW\n");
    }
    else if (reading <= 699) {
        printf("NORMAL\n");
    }
    else if (reading <= 899) {
        printf("HIGH\n");
    }
    else {
        printf("FAULT_HIGH\n");
    }

    return 0;
}
