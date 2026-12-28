#include <stdio.h>

double radius;
const double PI = 3.14159265;

int main(void) {
	printf("Enter radius: \n");
	scanf_s("%lf", &radius);
	printf("Diameter: %.2f\nCircumference: %.2f\nArea: %.2f\n",
		radius * 2, radius * 2 * PI, radius * radius * PI);

	return 0;
}