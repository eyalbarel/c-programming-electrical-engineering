#include <stdio.h>

double coursework_G, desired_G, final_G;

int main(void) {
	printf("Enter course work grade then desired grade: ");
	scanf_s("%lf %lf", &coursework_G, &desired_G);
	
	final_G = (desired_G - coursework_G * 0.4) / 0.6; 

	printf("%.2f", final_G);
}