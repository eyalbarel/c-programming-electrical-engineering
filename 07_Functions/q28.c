/* Unit 07 - Q28 (c-7-28): Sensor calibration */
#include <stdio.h>

double calibrate_sensor(double raw, double offset, double numerator, double denominator);

int main(void) {
    double raw = 0.0;
    double offset = 0.0;
    double numerator = 0.0;
    double denominator = 0.0;

    if (scanf("%lf %lf %lf %lf", &raw, &offset, &numerator, &denominator) != 4 || denominator == 0.0) {
        printf("INVALID\n");
        return 0;
    }
    printf("%.2f\n", calibrate_sensor(raw, offset, numerator, denominator));
    return 0;
}

double calibrate_sensor(double raw, double offset, double numerator, double denominator) {
    return (raw + offset) * numerator / denominator;
}
