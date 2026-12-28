#include <stdio.h>

int main(void) {
	int age;
	char memb;

	scanf("%d %c", &age, &memb);

	if (age >= 65 || memb == "Y" || memb == "y") {
		printf("discount");
	}

	else {
		printf("regular");
	}
}