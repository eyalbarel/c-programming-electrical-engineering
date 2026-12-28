/* Unit 07 - Q10 (c-7-10): Minimal boundary test set for 10..20 */
#include <stdio.h>

int in_range_10_to_20(int value);

int main(void) {
    printf("9  (just below lower bound): %d\n", in_range_10_to_20(9));
    printf("10 (exact lower bound):      %d\n", in_range_10_to_20(10));
    printf("15 (interior value):         %d\n", in_range_10_to_20(15));
    printf("20 (exact upper bound):      %d\n", in_range_10_to_20(20));
    printf("21 (just above upper bound): %d\n", in_range_10_to_20(21));
    return 0;
}

int in_range_10_to_20(int value) {
    return value >= 10 && value <= 20;
}
