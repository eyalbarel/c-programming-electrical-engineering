#include <stdio.h>

int int1;
int int2;

int main(void) {
	printf("enter 2 ints: ");
	scanf_s("%d %d", &int1, &int2);
	printf("sum: %d\n diffrence: %d\n product: %d\n", 
			int1 + int2, int1 - int2, int1 * int2);

	return 0;
}