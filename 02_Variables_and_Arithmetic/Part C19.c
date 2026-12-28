#include <stdio.h>

double g1, w1, g2, w2, g3, w3 ,fin;

int main(void) {
	printf("Enter g1 then w1 then g2 then w2 then g3 then w3: \n");
	scanf_s("%lf %lf %lf %lf %lf %lf", &g1, &w1, &g2, &w2, &g3, &w3);

	fin = w1 * g1 + w2 * g2 + w3 * g3;

	printf("%.2f", fin);

	return 0;
}