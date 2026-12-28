#include <stdio.h>

int n, d;

int main(void) {
	printf("Enter int then division: \n");
	scanf_s("%d %d", &n, &d);
	printf("Q: %d\nR: %d\n", n / d, n % d);

	return 0;
}