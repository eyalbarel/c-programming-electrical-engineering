#include <stdio.h>

int skip_ind(int data[]) {
	for (int i = 0; i < 10; i = i + 2) {
		printf("%d ", data[i]);
	}
	
	return 0;
}

int main() {
	int numbers[10];

	for (int i = 0; i < 10; i++) {
		scanf_s("%d", &numbers[i]);
	}

	skip_ind(numbers);

	return 0;
}