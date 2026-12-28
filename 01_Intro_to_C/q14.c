/* Unit 01 - Q14 (c-1-14): Predict the output */
#include <stdio.h>

int main(void) {
    /* Program 1 has no newline after "Status: ", so both prints share one line. */
    puts("Program 1 output:");
    puts("Status: READY");

    /* Program 2 contains \n between "Hello," and "C!", producing two lines. */
    puts("Program 2 output:");
    puts("Hello,");
    puts("C!");
    return 0;
}
