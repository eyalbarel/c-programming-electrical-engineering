#include <stdio.h>

int main(void) {
	unsigned int n;
	unsigned int i;
	int sum = 0;
	scanf_s("%u", &n);

	for (i = 2; i <= n; i+=2) {
		sum += i;
	}
	printf("%d", sum);

	return 0;
}