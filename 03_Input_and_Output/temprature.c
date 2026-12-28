#include <stdio.h>

unsigned int t;

int main(void) {
	printf("enter t: \n");
	scanf_s("%d", &t);

	if (t >= 30) {
		printf("hot\n");
	}

	else if (t >= 20) {
		printf("warm\n");
	}

	else if (t >= 10) {
		printf("cool\n");
	}

	else {
		printf("cold\n");
	}

	return 0;
}