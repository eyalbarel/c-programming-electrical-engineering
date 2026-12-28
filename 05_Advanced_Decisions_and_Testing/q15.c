/* Unit 05 - Q15 (c-u5-15): Minimal boundary test set design */
#include <stdio.h>

int main(void) {
    printf("a. Eight chosen test values:\n");
    printf("   -1 (INVALID), 0 (LOW), 39 (LOW), 40 (NORMAL),\n");
    printf("   70 (HIGH), 89 (HIGH), 90 (CRITICAL), 101 (INVALID)\n");
    printf("b. Faults revealed:\n");
    printf("   -1  : missing lower invalid guard (< 0)\n");
    printf("    0  : <= 0 instead of < 0\n");
    printf("   39  : < 39 instead of <= 39 (LOW/NORMAL off-by-one)\n");
    printf("   40  : <= 40 instead of < 40 (LOW/NORMAL off-by-one)\n");
    printf("   70  : <= 70 instead of < 70 (NORMAL/HIGH off-by-one)\n");
    printf("   89  : < 89 instead of <= 89 (HIGH/CRITICAL off-by-one)\n");
    printf("   90  : <= 90 instead of < 90 (HIGH/CRITICAL off-by-one)\n");
    printf("   101 : missing upper invalid guard (> 100)\n");
    printf("c. Missed bug: checking (value < 100) instead of (value <= 100)\n");
    printf("   rejects 100 as INVALID while passing all 8 tests above.\n");
    printf("   9th test: 100 -> expected CRITICAL.\n");
    return 0;
}
