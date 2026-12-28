/* Unit 02 - Q17 (c-2-17): Exit check - trace, calculate and explain */
#include <stdio.h>

int main(void) {
    int total = 17;
    int groups = 5;
    double average = 0.0;

    average = (double)total / groups;

    printf("%.2f %d\n", average, total % groups);
    printf("Cast: (double)total converts total to 17.0 so floating-point division runs (17.0 / 5 = 3.40).\n");
    printf("Remainder: total %% groups gives the integer remainder of 17 / 5, which is 2.\n");
    printf("Types: total is int, groups is int, average is double.\n");

    return 0;
}
