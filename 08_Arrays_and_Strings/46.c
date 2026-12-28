#include <stdio.h>

int check(int data[]) {
	int temp;
	int swapped;

	for (int step = 0; step < 8; step++) {
		for (int i = 0; i < 7; i++) {
			if (data[i] > data[i + 1]) {
				temp = data[i];
				data[i] = data[i + 1];
				data[i + 1] = temp;
			}
		}

		if (swapped == 0) {
			break; 

		}
	}

	for (int i = 0; i < 8; i++) {
		printf("%d ", data[i]);
	}

	return 0;
}

int main() {
	int nums[8];

	for (int i = 0; i < 8; i++) {
		scanf_s("%d", &nums[i]);
	}

	check(nums);

	return 0;
}