#include <stdio.h>

int main(void) {
	int first, second;
	
	scanf("%d %d", &first, &second);

	if (first == second) {
		printf("Equal\n");
	}

	else if (first > second) {
		printf("First bigger");
	}

	else {
		printf("Second bigger");
	}

	return 0;
}