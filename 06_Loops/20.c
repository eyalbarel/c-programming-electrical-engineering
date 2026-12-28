#include <stdio.h>

int main(void) {
    int num;

    do {
        scanf_s("%d", &num);
    } while (num < 0 || num > 100); 

    printf("accepted=%d", num);

    return 0;
}