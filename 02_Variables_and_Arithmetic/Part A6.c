#include <stdio.h>

double celsius;

int main(void) {
	printf("Enter C to get F: \n");
	scanf_s("%lf", &celsius);
	printf("C: %.2f", celsius * 9 / 5 + 32);

	return 0;
}