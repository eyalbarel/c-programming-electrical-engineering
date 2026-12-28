/* Unit 07 - Q07 (c-7-07): Conflicting declaration fault */
#include <stdio.h>

/* Corrected prototype matches the definition's double return type. */
double average(int a, int b);

int main(void) {
    printf("Fault: conflicting return type between prototype (int) and definition (double).\n");
    printf("Corrected average(7, 8) = %.1f\n", average(7, 8));
    return 0;
}

double average(int a, int b) {
    return ((double)a + b) / 2.0;
}
