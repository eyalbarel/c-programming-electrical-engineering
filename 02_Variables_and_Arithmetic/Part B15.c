#include <stdio.h>

unsigned int ori, h, t, u, s;

int main(void) {
	printf("Enter num: \n");
	scanf_s("%d", &ori);
	h = ori / 100;
	t = ori % 100 / 10;
	u = ori % 10;
	s = h + t + u;
	printf("Sum of the 3 digits: %d", s);
}