#include <stdio.h>


double average(int data[]) {
	int sum = 0;
	for (int i = 0; i < 10; i++) {
		sum += data[i];
	}

	return sum / 10;
}

int first_max(int data[]) {
	int max = 0;
	int max_index = 0;

	for (int i = 0; i < 10; i++) {
		if (i == 0) {
			max = data[i];
		}

		else {
			if (data[i] > max) {
				max = data[i];
				max_index = i;
			}
		}
	}

	return max_index;
 }

int critical_samples(int data[]) {
	int critical_samples = 0;
	for (int i = 0; i < 10; i++) {
		if (data[i] >= 800) {
			critical_samples++;
		}
	}

	return critical_samples;
}

int main() {
	int reads[10];
	int read;

	double ave;
	int ind;
	int crit;
	int maximum;

	for (int i = 0; i < 10; i++) {
		scanf_s("%d", &read);
		while ((read > 1023) && (read < 0)) {
			scanf_s("%d", &read);
		}
		reads[i] = read;
	}

	ave = average(reads);
	ind = first_max(reads);
	maximum = reads[ind];
	crit = critical_samples(reads);

	printf("Average: %.2 \n Maximum: %d at index \nCritical Samples: %d", ave, maximum, ind, crit);

	return 0;
}