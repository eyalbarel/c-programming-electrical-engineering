/* Unit 07 - Q12 (c-7-12): Early return sign function */
#include <stdio.h>

int sign(int x);

int main(void) {
    printf("sign(-8) = %d\n", sign(-8));
    printf("sign(0) = %d\n", sign(0));
    printf("sign(5) = %d\n", sign(5));
    return 0;
}

int sign(int x) {
    if (x < 0) {
        return -1;
    }
    if (x > 0) {
        return 1;
    }
    return 0;
}
