#include <stdio.h>

double height, width;

int main(void) {
	printf("enter width then height: \n");
	scanf_s("%lf %lf",
		&width, &height);
	printf("Area: %.2f\nperimeter: %.2f\n",
		width * height, 2 * (width + height));
}