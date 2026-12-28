/* Unit 07 - Q19 (c-7-19): Celsius to Fahrenheit conversion */
#include <stdio.h>

double celsius_to_fahrenheit(double celsius);

int main(void) {
    double celsius = 0.0;

    if (scanf("%lf", &celsius) != 1) {
        return 1;
    }
    printf("%.1f\n", celsius_to_fahrenheit(celsius));
    return 0;
}

double celsius_to_fahrenheit(double celsius) {
    return celsius * 9.0 / 5.0 + 32.0;
}
