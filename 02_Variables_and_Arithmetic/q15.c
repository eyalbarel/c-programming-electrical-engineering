/* Unit 02 - Q15 (c-2-15): Swap two stored readings */
#include <stdio.h>

int main(void) {
    double channel_a = 0.0;
    double channel_b = 0.0;
    double temp = 0.0;

    printf("Enter channel A and channel B readings: ");
    scanf("%lf %lf", &channel_a, &channel_b);

    printf("Before: A=%.2f B=%.2f\n", channel_a, channel_b);

    temp = channel_a;
    channel_a = channel_b;
    channel_b = temp;

    printf("After: A=%.2f B=%.2f\n", channel_a, channel_b);

    return 0;
}
