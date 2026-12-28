#include <stdio.h>

int main(void) {
	int number;

	printf("enter an integer to check: \n");
	scanf_s("%d", &number);

	if ((number % 5) == 0) {
		printf("multiple of 5");
	}

	return 0;
}