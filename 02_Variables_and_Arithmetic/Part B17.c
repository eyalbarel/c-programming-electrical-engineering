#include <stdio.h>

unsigned int cents, h, fifties, tenths, ones;

int main(void) {
	printf("cents: \n");
	scanf_s("%d", &cents);
	h = cents / 100;
	fifties = cents % 100 / 50;
	tenths = cents % 100 % 50 / 10;
	ones = cents % 100 % 50 % 10;
	
	printf("%d %d %d %d", h, fifties, tenths, ones);

	return 0;
}