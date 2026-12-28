#include <stdio.h>

double first;
double second;
double third;
double fourth;

int main(void) {
	printf("Enter 4 nums for ave: ");
	scanf_s("%lf %lf %lf %lf",
		&first, &second, &third, &fourth);
	printf("the average is: %.2f\n",
		(first + second + third + fourth) / 4);

	return 0;
}
