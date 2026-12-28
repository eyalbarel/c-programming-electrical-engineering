/* Unit 02 - Q43 (c-2-43): Percentage change */
#include <stdio.h>

int main(void) {
    double original_value = 0.0;
    double new_value = 0.0;
    double change = 0.0;
    double percent_change = 0.0;

    printf("Enter original value and new value: ");
    scanf("%lf %lf", &original_value, &new_value);

    change = new_value - original_value;
    percent_change = change / original_value * 100.0;

    printf("Change: %.2f\n", change);
    printf("Percentage change: %.2f%%\n", percent_change);

    return 0;
}
