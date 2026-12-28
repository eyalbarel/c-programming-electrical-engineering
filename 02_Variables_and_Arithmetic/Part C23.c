#include <stdio.h>

double orifluoramount, servicesize, newservicesize, ratio;

int main(void) {
	printf("enter the original flour amount then enter for how many servings then enter how many servings you want: \n");
	scanf_s("%lf %lf %lf", &orifluoramount, &servicesize, &newservicesize);

	ratio = newservicesize / servicesize;
	printf("the new amount is: %lf", ratio * orifluoramount);
}