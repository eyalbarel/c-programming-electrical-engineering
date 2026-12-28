/* Unit 01 - Q08 (c-1-08): Be the processor */
#include <stdio.h>

int main(void) {
    /* Trace:
     * MOV R0, #5      -> R0 = 5
     * ADD R0, R0, #3  -> R0 = 5 + 3 = 8
     * ADD R0, R0, #3  -> R0 = 8 + 3 = 11
     */
    puts("Trace:");
    puts("MOV R0, #5     -> R0 = 5");
    puts("ADD R0, R0, #3 -> R0 = 8");
    puts("ADD R0, R0, #3 -> R0 = 11");
    puts("Final value in R0: 11");
    return 0;
}
