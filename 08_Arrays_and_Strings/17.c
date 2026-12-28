#include <stdio.h>

int numbers[12];
int even;

int check_even(void) {
    
    int numbers[12];
    int even = 0;
    
    printf("Enter 12 integers:\n");
    for (int i = 0; i < 12; i++) {
        scanf_s("%d", &numbers[i]);
    }

    for (int i = 0; i < 12; i++) {
        if ((numbers[i] == 0) || (numbers[i] % 2 == 0)) {
            even++;
        }
    }

    printf("even: %d\n", even);

    return 0;
}

int main() {

    check_even();
    
    return 0;
}