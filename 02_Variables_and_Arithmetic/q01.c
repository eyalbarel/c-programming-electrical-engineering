/* Unit 02 - Q01 (c-2-01): Choose, declare and justify variable types */
#include <stdio.h>

int main(void) {
    double temperature_c = -3.75;
    char command = 'R';
    unsigned int timer_count = 0u;
    const int MAX_ADC_VALUE = 1023;

    printf("1. double temperature_c = %.2f; (signed floating-point for negative fractions)\n", temperature_c);
    printf("2. char command = '%c'; (holds a single character code such as 'R')\n", command);
    printf("3. unsigned int timer_count = %u; (non-negative hardware register count)\n", timer_count);
    printf("4. double samples[4]; (array concept from Unit 08 for four ordered samples)\n");
    printf("5. char device_name[32]; (null-terminated C string from Unit 08 for one word)\n");
    printf("6. const int MAX_ADC_VALUE = %d; (read-only integer constant that cannot change)\n", MAX_ADC_VALUE);

    return 0;
}
