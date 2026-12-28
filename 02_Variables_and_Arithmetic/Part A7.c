#include <stdio.h>

double km;

int main(void) {
	printf("Enter km to get mile: \n");
	scanf_s("%lf", &km);
	printf("mile: %.2f", km * 0.621371);

	return 0;
}