/* Unit 08 - Q12 (c-8-12): Reading outside the array (a[5] for length 5) */
#include <stdio.h>

int main(void) {
    /* Note: do not actually read a[5]; doing so is undefined behavior. */
    printf("C guarantees nothing when reading a[5] from an array of length 5.\n");
    printf("It is undefined behavior: no bounds check is performed, so the program\n");
    printf("may read garbage memory, crash, or behave unpredictably.\n");

    return 0;
}
