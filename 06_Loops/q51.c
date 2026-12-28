/* Unit 06 - Q51 (c-u6-44): Retry a 10-bit sensor reading up to 5 times */
#include <stdio.h>

int main(void) {
    const int max_attempts = 5;
    const int min_valid = 0;
    const int max_valid = 1023;
    int reading = 0;
    int found = 0;

    for (int attempt = 1; attempt <= max_attempts; attempt++) {
        if (scanf("%d", &reading) != 1) {
            break;
        }
        if (reading >= min_valid && reading <= max_valid) {
            printf("reading=%d attempts=%d\n", reading, attempt);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("SENSOR FAULT\n");
    }

    return 0;
}
