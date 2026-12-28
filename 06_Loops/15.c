#include <stdio.h>

int main(void) {
	unsigned int n;
	unsigned int i;
	scanf_s("%u", &n);

	if (n >= 1 && n <= 100) {
		for (i = 1; i <= n; i++) {
			printf("%u \n", i);
		}
	}

	return 0;
}