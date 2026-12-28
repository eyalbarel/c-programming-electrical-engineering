/* Unit 02 - Q44 (c-2-44): Predict integer division */
#include <stdio.h>

int main(void) {
    int a = 7;
    int b = 3;
    double result = 0.0;

    result = a / b;

    printf("%.2f\n", result);
    printf("Explanation: both a and b are int, so a / b performs integer division (7 / 3 = 2).\n");
    printf("The truncated value 2 is only converted to double (2.00) during assignment.\n");

    return 0;
}
