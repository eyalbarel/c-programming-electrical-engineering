/* Unit 04 - Q10 (c-4-09): High temperature */
#include <stdio.h>

int main(void) {
    double temperature = 0.0;

    scanf("%lf", &temperature);
    if (temperature > 37.5) {
        printf("High temperature\n");
    }

    return 0;
}
