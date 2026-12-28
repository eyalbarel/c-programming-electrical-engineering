# Simulation 02 (`FUNCTIONS.md`)

> Back to [All Functions](../ALL_FUNCTIONS.md)

## Extracted Custom Helper Functions

### 1. `average`
- **Signature:** `double average(int data[])`
- **Source File:** [`simulation.c`](simulation.c)

```c
double average(int data[]) {
	int sum = 0;
	for (int i = 0; i < 10; i++) {
		sum += data[i];
	}

	return sum / 10;
}
```

### 2. `first_max`
- **Signature:** `int first_max(int data[])`
- **Source File:** [`simulation.c`](simulation.c)

```c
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
```

### 3. `critical_samples`
- **Signature:** `int critical_samples(int data[])`
- **Source File:** [`simulation.c`](simulation.c)

```c
int critical_samples(int data[]) {
	int critical_samples = 0;
	for (int i = 0; i < 10; i++) {
		if (data[i] >= 800) {
			critical_samples++;
		}
	}

	return critical_samples;
}
```
