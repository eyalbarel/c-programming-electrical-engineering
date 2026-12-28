/* Unit 07 - Q17 (c-7-17): Even test */
#include <stdio.h>

int is_even(int x);

int main(void) {
    int x = 0;

    if (scanf("%d", &x) != 1) {
        return 1;
    }
    if (is_even(x)) {
        printf("EVEN\n");
    }
    else {
        printf("ODD\n");
    }
    return 0;
}

int is_even(int x) {
    return x % 2 == 0;
}
