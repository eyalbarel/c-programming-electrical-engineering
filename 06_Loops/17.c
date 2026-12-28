#include <stdio.h>

int main(void) {
	unsigned int n;
	unsigned int i;
	scanf("%u", &n);

	if (n >= 1 && n <= 50) {
		for (i = n; i >= 1; i--) {
			printf("%u \n", i);
		}
	}

	return 0;
}