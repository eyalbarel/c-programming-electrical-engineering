#include <stdio.h>

int check_target(void) {
	int target = 0;
	int check[10];
	int ok = 0;

	printf("Enter 10 integers:\n");
	for (int i = 0; i < 10; i++) {
		scanf_s("%d", &check[i]);
	}

	scanf_s("%d", &target);

	for (int i = 0; i < 10; i++) {
		if (target == check[i]) {
			ok++;
		}
	}

	printf("%d", ok);

	return 0;
}

int main() {
	check_target();

	return 0;
}