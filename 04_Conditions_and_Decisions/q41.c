/* Unit 04 - Q41 (c-4-34): Predict, repair, and choose tests (Tom's exit check) */
#include <stdio.h>

int main(void) {
    /*
     * Original program output: Valid
     * Why wrong: value >= 0 || value <= 100 is always true for every integer
     *            (120 >= 0 is true, so || succeeds even though 120 > 100).
     * Repaired condition: value >= 0 && value <= 100
     * Boundary tests: -1 (Invalid), 0 (Valid), 100 (Valid), 101 (Invalid)
     * "value is not zero" in C: value != 0
     */
    int value = 120;

    printf("Original buggy output: Valid\n");
    printf("Repaired result for value = %d: ", value);
    if (value >= 0 && value <= 100) {
        printf("Valid\n");
    }
    else {
        printf("Invalid\n");
    }
    printf("Boundary tests: -1 (Invalid), 0 (Valid), 100 (Valid), 101 (Invalid)\n");
    printf("Condition 'value is not zero': value != 0\n");

    return 0;
}
