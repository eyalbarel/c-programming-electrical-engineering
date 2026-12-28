/* Unit 05 - Q30 (c-u5-30): Certification challenge repaired controller */
#include <stdio.h>

/*
 * a/b. Seven defects in the original program and exposing tests:
 *   1) scanf("%c%d%d") lacks leading space before %c (test: " N 20 50").
 *   2) Missing break after case 'N' overwrites limit to 70 (test: "N 75 50").
 *   3) Missing default in switch leaves limit uninitialized (test: "X 20 50").
 *   4) Precedence bug: && binds tighter than || in validation
 *      (tests: "N 20 150" and "N -50 50").
 *   5) Strict '>' instead of '>=' misses exact thresholds
 *      (tests: "N 80 50" and "N 70 50").
 *   6) Priority inversion: battery < 15 checked after WARN/SHUTDOWN
 *      (test: "N 75 10" expected SHUTDOWN, original gave WARN).
 *   7) Unchecked scanf return value and uninitialized limit variable
 *      (test: empty/malformed input).
 * d. Priority: reject invalid inputs first, then critical battery (<15),
 *    then temperature >= limit (SHUTDOWN), >= limit - 10 (WARN), else RUN.
 * e. Ambiguity to confirm with customer: whether lowercase mode letters
 *    ('n', 't', 's') should be accepted or rejected as INVALID.
 */
int main(void) {
    char mode = '\0';
    int temperature = 0;
    int battery = 0;
    int limit = 0;

    if (scanf(" %c %d %d", &mode, &temperature, &battery) != 3) {
        printf("INVALID\n");
        return 0;
    }

    switch (mode) {
        case 'N':
            limit = 80;
            break;
        case 'T':
            limit = 70;
            break;
        case 'S':
            limit = 60;
            break;
        default:
            printf("INVALID\n");
            return 0;
    }

    if (battery < 0 || battery > 100 || temperature < -40 || temperature > 120) {
        printf("INVALID\n");
    }
    else if (battery < 15) {
        printf("SHUTDOWN\n");
    }
    else if (temperature >= limit) {
        printf("SHUTDOWN\n");
    }
    else if (temperature >= limit - 10) {
        printf("WARN\n");
    }
    else {
        printf("RUN\n");
    }

    return 0;
}
