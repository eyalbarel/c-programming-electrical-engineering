#include <stdio.h>

int main(void) {
	int voltage;
	int temprature;
	int mode;

	scanf_s("%d", &voltage);
	scanf_s("%d", &temprature);
	scanf_s("%d", &mode);

	if (voltage < 0 || temprature < -40 || temprature > 125 || mode < 0 || mode > 2 ) {
		printf("invalid");
	}

	else if (voltage < 3000) {
		printf("low battery");
	}

	else if (temprature >= 70) {
		printf("overheat");
	}

	else {
		
		if (mode == 0) {
			printf("off");
			}

		if (mode == 1) {
			if (voltage >= 4100) {
				printf("chrage slow");
			}

			else {
				printf("charge normal");
			}
		}

		else if (mode == 2) {
			if (voltage >= 3300 && voltage <= 4200) {
				printf("test block");
			}

			else {
				printf("test safe");
			}
		}
	}
}