/* Unit 06 - Q43 (c-u6-47): Trace sentinel loop on 6 3 -1 8 */
#include <stdio.h>

int main(void) {
    int value = 0;
    int count = 0;
    int sum = 0;
    int step = 0;

    printf("step | value | cond  | count | sum\n");
    /* Simulated input stream: 6, 3, -1, 8 */
    value = 6;
    step = 1;
    while (value != -1) {
        count++;
        sum += value;
        printf("%4d | %5d | true  | %5d | %3d\n", step, value, count, sum);
        step++;
        switch (step) {
            case 2:
                value = 3;
                break;
            case 3:
                value = -1;
                break;
            default:
                value = 8;
                break;
        }
    }
    printf("%4d | %5d | false | %5d | %3d\n", step, value, count, sum);
    printf("count=%d sum=%d\n", count, sum);
    printf("never read: 8\n");

    return 0;
}
