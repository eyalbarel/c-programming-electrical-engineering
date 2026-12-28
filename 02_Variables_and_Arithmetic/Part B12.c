#include <stdio.h>

int H, M, S;

int main(void) {
	printf("Enter seconds: \n");
	scanf_s("%d", &S);
	H = S / 3600;
	M = S % 3600 / 60;
	S = S % 60;
	printf("H: %d\nM: %d\nS: %d\n",
		H, M, S);

	return 0;
}