#include <stdio.h>

int check_array_max_min(void) {
    int numbers[10];

    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    int max = numbers[0];
    int min = numbers[0];

    for (int i = 1; i < 10; i++) {
        if (max < numbers[i]) {
            max = numbers[i];
        }

        if (min > numbers[i]) {
            min = numbers[i];
        }
    }

    printf("min %d max %d", min, max);

    return 0;
}

int main() {

    check_array_max_min();

    return 0;
}