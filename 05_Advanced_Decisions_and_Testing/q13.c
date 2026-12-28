/* Unit 05 - Q13 (c-u5-13): Choose a decision structure and defend it */
#include <stdio.h>

int main(void) {
    char mode = 'T';
    int temperature = 65;
    int limit = 0;

    printf("a. Structure choices:\n");
    printf("   1) char command R, S, X -> switch: discrete exact values.\n");
    printf("   2) temp <60, 60-79, >=80 -> if / else if / else: ordered numeric ranges.\n");
    printf("   3) larger of two ints -> ternary (?:): single value selection expression.\n");
    printf("   4) check battery only when enabled -> nested if: guarded dependent check.\n");
    printf("   5) mode picks limit, temp picks state -> switch + if / else if / else.\n");
    printf("b. Alternative less-clear choice for row 1: if / else if / else repeats\n");
    printf("   `command == ...` and obscures the discrete dispatch intent.\n");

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
            printf("Demo: INVALID\n");
            return 0;
    }

    if (temperature >= limit) {
        printf("Demo (mode=%c, temp=%d): SHUTDOWN\n", mode, temperature);
    }
    else if (temperature >= limit - 10) {
        printf("Demo (mode=%c, temp=%d): WARN\n", mode, temperature);
    }
    else {
        printf("Demo (mode=%c, temp=%d): RUN\n", mode, temperature);
    }

    return 0;
}
