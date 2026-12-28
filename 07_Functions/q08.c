/* Unit 07 - Q08 (c-7-08): Lost fraction in average */
#include <stdio.h>

double average(int a, int b);

int main(void) {
    printf("Why it fails: (7 + 8) / 2 performs integer division (15 / 2 == 7) before converting to double.\n");
    printf("Repaired: ((double)a + b) / 2.0 -> %.1f\n", average(7, 8));
    return 0;
}

double average(int a, int b) {
    return ((double)a + b) / 2.0;
}
