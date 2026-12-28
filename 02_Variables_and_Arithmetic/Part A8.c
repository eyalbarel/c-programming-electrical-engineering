#include <stdio.h>

double ori, dis;

int main(void) {
	printf("Enter original price then the discount: \n");
	scanf_s("%lf %lf", &ori, &dis);
	printf("price after: %.2f %", ori * (100 - dis) / 100);

	return 0;
}