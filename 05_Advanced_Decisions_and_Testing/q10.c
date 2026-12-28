/* Unit 05 - Q10 (c-u5-10): Two indentations, one parser */
#include <stdio.h>

int main(void) {
    int enabled = 0;
    int temperature = 20;

    /*
     * a. For enabled = 0, temperature = 20, nothing prints because else
     *    binds to the nearest unmatched if (temperature >= 80).
     * d. C ignores whitespace/indentation when parsing; braces are required
     *    to show which if owns an else.
     */

    printf("a. Original output (enabled=0, temperature=20): <nothing>\n");

    printf("b. Braced (actual behavior): ");
    if (enabled) {
        if (temperature >= 80) {
            printf("SHUTDOWN");
        }
        else {
            printf("RUN");
        }
    }
    printf("\n");

    printf("c. Braced (RUN belongs to outer if): ");
    if (enabled) {
        if (temperature >= 80) {
            printf("SHUTDOWN");
        }
    }
    else {
        printf("RUN");
    }
    printf("\n");

    printf("d. Indentation is ignored by the C parser; else pairs with the nearest unmatched if.\n");
    return 0;
}
