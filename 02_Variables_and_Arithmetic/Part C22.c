#include <stdio.h>

double distance, fuel, LtoKM, Lto100KM, onekmtoL;

int main(void) {
	printf("enter distance[km] and how much fuel used[liters]: \n");
	scanf_s("%lf %lf", &distance, &fuel);

	LtoKM = distance / fuel;
	onekmtoL = fuel / distance;
	Lto100KM = onekmtoL * 100;
	printf("1 Liter to KM = %lf\n100km to liter = %lf", LtoKM, Lto100KM);
}