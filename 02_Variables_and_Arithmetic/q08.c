/* Unit 02 - Q08 (c-2-08): Debugging incident - right formula, wrong result */
#include <stdio.h>

int main(void) {
    int samples = 0;
    int total = 0;
    double average = 0.0;

    /*
     * 1. Missing '&': total needs &total in scanf.
     * 2. Integer division: total / samples drops the fraction; cast (double)total / samples.
     * 3. Format mismatch: double average needs %.2f (or %f), not %d.
     * 4. Forbidden input later: samples == 0 (division by zero).
     * Predicted output for input "7 2": Average: 3.50
     */
    printf("Enter total and sample count: ");
    scanf("%d %d", &total, &samples);

    average = (double)total / samples;
    printf("Average: %.2f\n", average);

    printf("\nAnswers:\n");
    printf("1. Missing '&' on total -> scanf(\"%%d %%d\", &total, &samples);\n");
    printf("2. int / int truncates the fraction; cast one operand to double.\n");
    printf("3. printf used %%d for double average; use %%.2f (or %%f).\n");
    printf("4. samples == 0 must be forbidden (division by zero).\n");
    printf("Predicted output for 7 2: Average: 3.50\n");

    return 0;
}
