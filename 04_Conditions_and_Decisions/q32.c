/* Unit 04 - Q32 (c-4-39): Comfort zone of a server room */
#include <stdio.h>

int main(void) {
    double temperature = 0.0;
    int humidity = 0;
    int temp_ok = 0;
    int humidity_ok = 0;

    if (scanf("%lf %d", &temperature, &humidity) != 2) {
        return 1;
    }

    temp_ok = (temperature >= 18.0 && temperature <= 24.0);
    humidity_ok = (humidity >= 30 && humidity <= 60);

    if (temp_ok && humidity_ok) {
        printf("Inside the comfort zone\n");
    }
    else {
        if (!temp_ok) {
            printf("Temperature out of range\n");
        }
        if (!humidity_ok) {
            printf("Humidity out of range\n");
        }
    }

    return 0;
}
