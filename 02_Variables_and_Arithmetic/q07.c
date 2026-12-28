/* Unit 02 - Q07 (c-2-07): Average three sensor readings */
#include <stdio.h>

int main(void) {
    double reading_1 = 0.0;
    double reading_2 = 0.0;
    double reading_3 = 0.0;
    double average = 0.0;

    printf("Enter three sensor readings: ");
    scanf("%lf %lf %lf", &reading_1, &reading_2, &reading_3);

    average = (reading_1 + reading_2 + reading_3) / 3.0;
    printf("Average: %.2f\n", average);

    return 0;
}
