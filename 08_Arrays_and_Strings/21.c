#include <stdio.h>

int coppy_array(void) {

	int num[6] = {3, 1, 4, 1, 5, 9};
	int num2[6];

	for (int i = 0; i < 6; i++) {
		num2[i] = num[i];
	}

	for (int i = 0; i < 6; i++) {
		printf("%d\n", num2[i]);
	}

	return 0;
}

int main() {
	coppy_array();

	return 0;
}