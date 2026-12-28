#include <stdio.h>

unsigned int days, weeks, r_days;

void main(void) {
	printf("Enter days: \n");
	scanf_s("%d", &days);

	weeks = days / 7;
	r_days = days % 7;

	printf("%d weeks and %d days", weeks, r_days);

	return 0;
}