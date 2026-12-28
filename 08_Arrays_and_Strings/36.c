#include <stdio.h>

int previous_val(int data[]) {
	for (int i = 0; i < 8; i++) {
		printf("index: %d\n", data[i]);
	}

	return 0;
}

int main() {
	int nums[8];

	for (int i = 7; i >= 0; i--) {
		scanf_s("%d", &nums[i]);
	}

	previous_val(nums);

	return 0;
}