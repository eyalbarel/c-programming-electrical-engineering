#include <stdio.h>

double km, hours, kmh;

int main(void) {
	printf("enter km then hours\n");
	scanf_s("%lf %lf", &km, &hours);

	kmh = km / hours;
	printf("average speed: %.2f", kmh);
}