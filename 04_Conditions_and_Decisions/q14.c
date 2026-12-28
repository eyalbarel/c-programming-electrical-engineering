/* Unit 04 - Q14 (c-4-13): Adult or minor */
#include <stdio.h>

int main(void) {
    int age = 0;

    if (scanf("%d", &age) != 1) {
        return 1;
    }
    if (age >= 18) {
        printf("Adult\n");
    }
    else {
        printf("Minor\n");
    }

    return 0;
}
