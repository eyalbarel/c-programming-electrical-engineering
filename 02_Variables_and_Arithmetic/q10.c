/* Unit 02 - Q10 (c-2-10): Current with Ohm's law */
#include <stdio.h>

int main(void) {
    double voltage = 0.0;
    double resistance = 0.0;
    double current = 0.0;

    printf("Enter voltage (V) and resistance (ohm): ");
    scanf("%lf %lf", &voltage, &resistance);

    current = voltage / resistance;
    printf("Current: %.3f A\n", current);

    return 0;
}
