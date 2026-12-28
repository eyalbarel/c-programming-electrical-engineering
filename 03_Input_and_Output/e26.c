#include <stdio.h>

int main(void) {
	int num, divisor;

	scanf("%d %d", &num, &divisor);

	if (divisor != 0 && (divisor / num) > 5) {
		printf("large")
	}
}