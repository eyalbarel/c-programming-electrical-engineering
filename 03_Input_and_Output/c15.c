#include <stdio.h>

int main(void) {
	double t;

	scanf("%lf", &t);

	if (t <= 0.0) {
		printf("\nfreezing");
	}

	else {
		printf("\nnot freezing");
	}

	return 0;
}