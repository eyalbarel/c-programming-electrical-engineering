/* Unit 07 - Q18 (c-7-18): Clamp value to range */
#include <stdio.h>

int clamp(int value, int low, int high);

int main(void) {
    int value = 0;
    int low = 0;
    int high = 0;

    if (scanf("%d %d %d", &value, &low, &high) != 3 || low > high) {
        printf("INVALID\n");
        return 0;
    }
    printf("%d\n", clamp(value, low, high));
    return 0;
}

int clamp(int value, int low, int high) {
    if (value < low) {
        return low;
    }
    if (value > high) {
        return high;
    }
    return value;
}
