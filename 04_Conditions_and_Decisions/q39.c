/* Unit 04 - Q39 (c-4-37): Check a grade classifier written by an AI assistant */
#include <stdio.h>

int main(void) {
    /*
     * Trace of the buggy AI code:
     *   92 -> Pass (WRONG: should be Excellent)
     *   75 -> Pass (WRONG: should be Good)
     *   60 -> Pass (correct only by coincidence)
     *   40 -> Fail (correct)
     * Reason:
     *   Thresholds were checked in ascending order (>= 55 first), so any score
     *   >= 55 matched the first branch and >= 70 / >= 85 became unreachable.
     * Repair:
     *   Check thresholds from highest to lowest (>= 85, >= 70, >= 55, else).
     */
    int score = 0;

    if (scanf("%d", &score) != 1) {
        return 1;
    }
    if (score >= 85) {
        printf("Excellent\n");
    }
    else if (score >= 70) {
        printf("Good\n");
    }
    else if (score >= 55) {
        printf("Pass\n");
    }
    else {
        printf("Fail\n");
    }

    return 0;
}
