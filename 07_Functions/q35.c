/* Unit 07 - Q35 (c-7-35): Fan controller from two functions */
#include <stdio.h>

int fan_level(int temperature_c);
void print_level(int level);

int main(void) {
    int temperature_c = 0;

    while (scanf("%d", &temperature_c) == 1 && temperature_c >= 0) {
        print_level(fan_level(temperature_c));
    }
    return 0;
}

int fan_level(int temperature_c) {
    if (temperature_c < 30) {
        return 0;
    }
    if (temperature_c < 40) {
        return 1;
    }
    return 2;
}

void print_level(int level) {
    if (level == 0) {
        printf("OFF\n");
    }
    else if (level == 1) {
        printf("LOW\n");
    }
    else {
        printf("HIGH\n");
    }
}
