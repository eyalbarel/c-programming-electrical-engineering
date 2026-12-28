#include <stdio.h>

unsigned int ori, h, t, u;

int main(void) {
	printf("Enter num: \n");
	scanf_s("%d", &ori);
	h = ori / 100;
	t = ori % 100 / 10;
	u = ori % 10;
	printf("hundreds: %d\ntenths: %d\nunits: %d\n",
		h, t, u);
}