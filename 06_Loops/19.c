#include <stdio.h>

int main(void) {
	unsigned int n;
	int i;
	unsigned int mult;
	scanf_s("%u", &n);

	for (i = 1; i <= 10; i++) {
		mult = i * n;
		printf("%u * %d = %u\n", n, i, mult);
	}
}