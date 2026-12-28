/* Unit 04 - Q12 (c-4-11): Even or odd */
#include <stdio.h>

int main(void) {
    int number = 0;

    if (scanf("%d", &number) != 1) {
        return 1;
    }
    if (number % 2 == 0) {
        printf("Even\n");
    }
    else {
        printf("Odd\n");
    }

    return 0;
}
