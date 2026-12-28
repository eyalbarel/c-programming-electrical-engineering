/* Unit 04 - Q06 (c-4-06): Repair a mathematical range */
#include <stdio.h>

int main(void) {
    /*
     * Broken:   0 <= score <= 100   (parsed as (0 <= score) <= 100, always 1)
     * Repaired: score >= 0 && score <= 100
     */
    int s1 = -1;
    int s2 = 0;
    int s3 = 100;
    int s4 = 101;

    printf("Repaired expression: score >= 0 && score <= 100\n");
    printf("score = %d -> %d\n", s1, s1 >= 0 && s1 <= 100);
    printf("score = %d -> %d\n", s2, s2 >= 0 && s2 <= 100);
    printf("score = %d -> %d\n", s3, s3 >= 0 && s3 <= 100);
    printf("score = %d -> %d\n", s4, s4 >= 0 && s4 <= 100);

    return 0;
}
