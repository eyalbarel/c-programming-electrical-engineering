/* Unit 02 - Q52 (c-2-52): Extra 5 - millivolts without floating point */
#include <stdio.h>

int main(void) {
    int code = 511;
    int millivolts = code * 5000 / 1023;
    int wrong = code / 1023 * 5000;

    printf("code %d = %d mV\n", code, millivolts);
    printf("wrong order: %d mV\n", wrong);
    printf("%d %d %d\n", 0 * 5000 / 1023, 1 * 5000 / 1023, 1023 * 5000 / 1023);
    printf("Why wrong order gives 0: 511 / 1023 is integer division (= 0), and 0 * 5000 = 0.\n");

    return 0;
}
