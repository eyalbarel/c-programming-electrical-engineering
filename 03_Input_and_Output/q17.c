/* Unit 03 - Q17 (c-3-32): Repair the rectangle program */
#include <stdio.h>

/*
 * Fixes applied:
 * 1. Changed "%d %d" to "%lf %lf" for double width and height.
 * 2. Fixed perimeter precedence: 2.0 * (width + height).
 * 3. Unswapped output variables so Area prints area and Perimeter prints perimeter.
 */
int main(void) {
    double width = 0.0;
    double height = 0.0;
    double area = 0.0;
    double perimeter = 0.0;

    printf("Enter width and height: ");
    scanf("%lf %lf", &width, &height);
    area = width * height;
    perimeter = 2.0 * (width + height);
    printf("Area: %.2f\n", area);
    printf("Perimeter: %.2f\n", perimeter);
    return 0;
}
