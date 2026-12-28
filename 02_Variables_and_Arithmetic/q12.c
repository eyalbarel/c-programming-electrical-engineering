/* Unit 02 - Q12 (c-2-12): Celsius to Fahrenheit */
#include <stdio.h>

int main(void) {
    double celsius = 0.0;
    double fahrenheit = 0.0;

    printf("Enter temperature in Celsius: ");
    scanf("%lf", &celsius);

    fahrenheit = celsius * 9.0 / 5.0 + 32.0;
    printf("Fahrenheit: %.2f\n", fahrenheit);

    return 0;
}
