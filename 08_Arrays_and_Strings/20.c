#include <stdio.h>

int inverse(void) {

	int numbers[7];
	for (int i = 0; i < 7; i++) {
		scanf_s("%d", &numbers[i]);
	}

	for (int i = 6; i >= 0; i--) {
		printf("%d\n", numbers[i]);
	}

	return 0;
}

int main() {
	inverse();

	return 0;
}