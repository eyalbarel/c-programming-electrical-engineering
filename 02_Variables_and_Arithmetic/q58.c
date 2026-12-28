/* Unit 02 - Q58 (c-2-58): Extra 11 - check an AI assistant's average */
#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;
    double average = 0.0;

    printf("Enter three readings: ");
    scanf("%d %d %d", &a, &b, &c);

    /* Minimal repair: use 3.0 instead of 3 to avoid integer division. */
    average = (a + b + c) / 3.0;
    printf("Average: %.2f\n", average);

    printf("\nAnalysis:\n");
    printf("1. Bug-exposing input: 1 2 4 -> buggy code prints Average: 2.00 instead of 2.33.\n");
    printf("2. Smallest fix: change '/ 3' to '/ 3.0' so floating-point division runs.\n");
    printf("3. Why 3 3 3 hides it: (3 + 3 + 3) = 9 divides evenly by 3, so integer and floating-point results match.\n");

    return 0;
}
