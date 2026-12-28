/* Unit 04 - Q43 (c-4-41): A 4-20 mA level sensor */
#include <stdio.h>

int main(void) {
    double current_ma = 0.0;
    double level = 0.0;

    if (scanf("%lf", &current_ma) != 1) {
        return 1;
    }

    if (current_ma < 3.8 || current_ma > 20.5) {
        printf("Sensor fault\n");
    }
    else {
        level = (current_ma - 4.0) / 16.0 * 100.0;
        if (level < 0.0) {
            level = 0.0;
        }
        else if (level > 100.0) {
            level = 100.0;
        }
        printf("%.1f%%\n", level);
    }

    return 0;
}
