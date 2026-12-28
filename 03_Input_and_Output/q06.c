/* Unit 03 - Q06 (c-3-38): Very small and very large values */
#include <stdio.h>

/*
 * Predicted output (exponent digits may be 2 or 3 depending on C runtime):
 * Current (%e):   4.700000e-04 A
 * Current (%.2e): 4.70e-04 A
 * Distance (%.3e): 3.844e+08 m
 */
int main(void) {
    double leakage_current = 0.00047;
    double earth_moon_distance = 384400000.0;

    printf("Current (%%e): %e A\n", leakage_current);
    printf("Current (%%.2e): %.2e A\n", leakage_current);
    printf("Distance (%%.3e): %.3e m\n", earth_moon_distance);
    return 0;
}
