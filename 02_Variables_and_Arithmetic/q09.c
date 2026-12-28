/* Unit 02 - Q09 (c-2-09): Panel perimeter and area */
#include <stdio.h>

int main(void) {
    double width = 0.0;
    double height = 0.0;
    double perimeter = 0.0;
    double area = 0.0;

    printf("Enter width and height (cm): ");
    scanf("%lf %lf", &width, &height);

    perimeter = 2.0 * (width + height);
    area = width * height;

    printf("Perimeter: %.2f cm\n", perimeter);
    printf("Area: %.2f cm^2\n", area);

    return 0;
}
