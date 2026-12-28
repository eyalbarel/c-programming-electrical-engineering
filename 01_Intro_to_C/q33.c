/* Unit 01 - Q33 (c-1-33): Pseudocode for a sum */
#include <stdio.h>

int main(void) {
    puts("Pseudocode:");
    puts("  SET sum = 0");
    puts("  SET count = 0");
    puts("  READ reading");
    puts("  WHILE reading >= 0 DO");
    puts("      SET sum = sum + reading");
    puts("      SET count = count + 1");
    puts("      READ reading");
    puts("  END WHILE");
    puts("  PRINT sum, count");
    puts("");
    puts("Hand trace for input 4, 7, 2, -1:");
    puts("  Start: sum = 0, count = 0");
    puts("  Read 4 (>= 0): sum = 4, count = 1");
    puts("  Read 7 (>= 0): sum = 11, count = 2");
    puts("  Read 2 (>= 0): sum = 13, count = 3");
    puts("  Read -1 (< 0): stop (do not add -1)");
    puts("  Output: sum = 13, count = 3");
    return 0;
}
