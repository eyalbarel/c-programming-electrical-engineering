#include <stdio.h>

int main(void) {
	unsigned int n;
	unsigned int i;
	int sum = 0;
	scanf_s("%u", &n);

	if (n >= 1 && n <= 100) {
		for (i = 1; i <= n; i++) {
			sum += i;
		}
	}
	printf("%d", sum);

	return 0;
}