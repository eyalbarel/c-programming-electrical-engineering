/* Unit 03 - Q08 (c-3-03): Temperature */
#include <stdio.h>

/* When the user types 23.46, %.1f rounds and prints: Temperature: 23.5 */
int main(void) {
    double temperature = 0.0;

    printf("Enter temperature: ");
    scanf("%lf", &temperature);
    printf("Temperature: %.1f\n", temperature);
    return 0;
}
