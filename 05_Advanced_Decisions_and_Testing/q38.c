/* Unit 05 - Q38 (c-u5-38): Access badge decision */
#include <stdio.h>

int main(void) {
    int badge_level = 0;
    int required_level = 0;
    int pin_ok = 0;
    int schedule_open = 0;
    int emergency = 0;

    if (scanf("%d %d %d %d %d",
              &badge_level, &required_level, &pin_ok, &schedule_open, &emergency) != 5) {
        return 1;
    }

    if (badge_level < 0 || badge_level > 3 ||
        required_level < 1 || required_level > 3 ||
        (pin_ok != 0 && pin_ok != 1) ||
        (schedule_open != 0 && schedule_open != 1) ||
        (emergency != 0 && emergency != 1)) {
        printf("INVALID\n");
    }
    else if (emergency == 1) {
        printf("EMERGENCY_ACCESS\n");
    }
    else if (pin_ok == 0) {
        printf("DENIED\n");
    }
    else if (schedule_open == 0) {
        if (badge_level == 3) {
            printf("GRANTED\n");
        }
        else {
            printf("DENIED\n");
        }
    }
    else if (badge_level >= required_level) {
        printf("GRANTED\n");
    }
    else {
        printf("DENIED\n");
    }

    return 0;
}
