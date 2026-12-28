/* Unit 07 - Q09 (c-7-09): Function contract for is_valid_adc */
#include <stdio.h>

/*
 * Contract: is_valid_adc
 * Input:  value (int), raw ADC reading (valid range: 0 through 1023 inclusive).
 * Output: returns 1 if 0 <= value <= 1023, otherwise 0.
 */
int is_valid_adc(int value);

int main(void) {
    printf("Contract: input is an int; returns 1 for 0..1023 inclusive, otherwise 0.\n");
    printf("is_valid_adc(-1) = %d\n", is_valid_adc(-1));
    printf("is_valid_adc(0) = %d\n", is_valid_adc(0));
    printf("is_valid_adc(1023) = %d\n", is_valid_adc(1023));
    printf("is_valid_adc(1024) = %d\n", is_valid_adc(1024));
    return 0;
}

int is_valid_adc(int value) {
    return value >= 0 && value <= 1023;
}
