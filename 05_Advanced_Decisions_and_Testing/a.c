#include <stdio.h>

int main(void) {
    int number;

    scanf_s("%d", &number);

    if (number == 0) {
        printf("zero");
    }
    else if (number > 0) {
        if (number % 2 == 0) {
            printf("positive, even");
        }
        else {
            printf("positive, not even");
        }
    }
    else {
        if (number % 2 == 0) {
            printf("negative, even");
        }
        else {
            printf("negative, not even");
        }
    }

    return 0;
}
