/* Unit 02 - Q13 (c-2-13): 10-bit ADC code to voltage */
#include <stdio.h>

int main(void) {
    int adc_code = 0;
    double voltage = 0.0;

    printf("Enter 10-bit ADC code (0-1023): ");
    scanf("%d", &adc_code);

    voltage = adc_code * 5.0 / 1023.0;
    printf("Voltage: %.3f V\n", voltage);

    return 0;
}
