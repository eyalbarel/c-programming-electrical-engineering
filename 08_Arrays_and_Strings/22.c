#include <stdio.h>

int check_equal_array(void) {
	int num1[5];
	int num2[5];

	int q = 0;

	for (int i = 0; i < 5; i++) {
		scanf_s("%d", &num1[i]);
	}

	for (int i = 0; i < 5; i++) {
		scanf_s("%d", &num2[i]);
	}

	for (int i = 0; i < 5; i++) {
		if (num1[i] == num2[i]) {
			q++;
		}
	}

	if (q == 5) {
		printf("equal");
	}

	else {
		printf("not equal");
	}

	return 0;
}

int main(void) {
	check_equal_array();

	return 0;
}