/* Unit 05 - Q35 (c-u5-35): Parking bill calculator */
#include <stdio.h>

int main(void) {
    int minutes = 0;
    int extra_minutes = 0;
    int extra_hours = 0;
    int fee = 0;

    if (scanf("%d", &minutes) != 1) {
        return 1;
    }

    if (minutes < 0 || minutes > 1440) {
        printf("INVALID\n");
    }
    else if (minutes <= 15) {
        printf("0\n");
    }
    else if (minutes <= 75) {
        printf("500\n");
    }
    else {
        extra_minutes = minutes - 75;
        extra_hours = (extra_minutes + 59) / 60;
        fee = 500 + extra_hours * 300;
        if (fee > 2000) {
            fee = 2000;
        }
        printf("%d\n", fee);
    }

    return 0;
}
