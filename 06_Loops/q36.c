/* Unit 06 - Q36 (c-u6-36): Trace while loop final values */
#include <stdio.h>

int main(void) {
    int i = 1;
    int sum = 0;
    int test = 1;

    printf("test | i_before | cond  | sum_after | i_after\n");
    while (i <= 3) {
        int i_before = i;
        sum += i;
        i++;
        printf("%4d | %8d | true  | %9d | %7d\n", test, i_before, sum, i);
        test++;
    }
    printf("%4d | %8d | false | %9d | %7d\n", test, i, sum, i);
    printf("i=%d sum=%d\n", i, sum);

    return 0;
}
