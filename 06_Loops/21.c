#include <stdio.h>

int main(void) {
    int num;

    do {
        scanf_s("%d", &num);
        if (num == 1) {
            printf("on\n");
        }

        else if (num == 2) {
            printf("off\n");
        }
    } while (num != 0);

    printf("exit");

    return 0;
}