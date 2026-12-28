/* Unit 06 - Q45 (c-u6-49): Print 2 4 6 8 10 with one for loop */
#include <stdio.h>

int main(void) {
    for (int i = 2; i <= 10; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
