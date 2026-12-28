/* Unit 02 - Q51 (c-2-51): Extra 4 - swap two gap readings */
#include <stdio.h>

int main(void) {
    double left_mm = 0.0;
    double right_mm = 0.0;
    double temp = 0.0;

    printf("Enter left and right: ");
    scanf("%lf %lf", &left_mm, &right_mm);

    temp = left_mm;
    left_mm = right_mm;
    right_mm = temp;

    printf("Left: %.1f mm, right: %.1f mm\n", left_mm, right_mm);

    return 0;
}
