#include <stdio.h>

double base, height;

int main(void) {
	printf("Enter base then height: \n");
	scanf_s("%lf %lf",
		&base, &height);
	printf("Area: %.2f\n", (base * height) / 2);

	return 0;
}