/* Unit 05 - Q12 (c-u5-12): Branch that must not run */
#include <assert.h>
#include <stdio.h>

int main(void) {
    int divisor = 0;
    int sensor_ok = 0;
    int value = 0;

    /*
     * a. Output: -1
     * b. The conditional operator ?: evaluates only the selected operand.
     *    Because sensor_ok is 0, (100 / divisor) is never evaluated.
     * c. Changing `int sensor_ok = 0;` to `int sensor_ok = 1;` triggers
     *    undefined behavior via integer division by zero (100 / 0).
     */
    if (sensor_ok) {
        value = 100 / divisor;
    }
    else {
        value = -1;
    }

    assert(value == -1);
    printf("%d\n", value);
    return 0;
}
