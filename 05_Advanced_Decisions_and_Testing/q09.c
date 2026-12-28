/* Unit 05 - Q09 (c-u5-09): Safety state that gets overwritten */
#include <assert.h>
#include <stdio.h>

int main(void) {
    int state = 0;
    int battery = 10;
    int temperature = 20;

    /*
     * a. Exact output of the original code: 1
     * b. Assignment trace:
     *    1) state = 0 (initializer)
     *    2) state = 3 (battery < 15 is true for battery = 10)
     *    3) state = 1 (second if is independent; temperature < 60 hits else)
     * c. Smallest fix: change `if (temperature >= 80)` to `else if (temperature >= 80)`
     * d. Proof input pair: battery = 10, temperature = 20
     *    Original prints 1; repaired prints 3.
     */
    if (battery < 15) {
        state = 3;
    }
    else if (temperature >= 80) {
        state = 3;
    }
    else if (temperature >= 60) {
        state = 2;
    }
    else {
        state = 1;
    }

    assert(state == 3);

    printf("a. Original output: 1\n");
    printf("b. Trace: state=0 -> state=3 (battery < 15) -> state=1 (else overwrites)\n");
    printf("c. Fix: change the second 'if' to 'else if'\n");
    printf("d. Proof pair (battery=10, temperature=20): repaired state=%d\n", state);
    return 0;
}
