/* Unit 02 - Q45 (c-2-45): Predict division after a cast */
#include <stdio.h>

int main(void) {
    int a = 7;
    int b = 3;
    double result = 0.0;

    result = (double)a / b;

    printf("%.2f\n", result);
    printf("Explanation: (double)a converts a to 7.0 before division, so b promotes to 3.0.\n");
    printf("Floating-point division runs (7.0 / 3.0 = 2.3333...), printed as 2.33.\n");

    return 0;
}
