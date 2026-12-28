#include <stdio.h>

unsigned int ori, h, t, u, reversed;

int main(void) {
	printf("Enter num: \n");
	scanf_s("%d", &ori);
	h = ori / 100;
	t = ori % 100 / 10;
	u = ori % 10;
	reversed = u * 100 + t * 10 + h;
	printf("reversed: %d", reversed);

	return 0;
} 