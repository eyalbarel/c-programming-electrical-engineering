/* Unit 07 - Q34 (c-7-34): Global and local variable with the same name */
#include <stdio.h>

int limit = 50;

void show(void);

int main(void) {
    int limit = 80;

    printf("main: %d\n", limit);
    show();
    printf("main uses its local limit (80), which shadows the global limit; show uses the global limit (50).\n");
    return 0;
}

void show(void) {
    printf("show: %d\n", limit);
}
