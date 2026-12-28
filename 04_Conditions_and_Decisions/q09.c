/* Unit 04 - Q09 (c-4-08): Nonzero using logical NOT */
#include <stdio.h>

int main(void) {
    int number = 0;

    scanf("%d", &number);
    if (!(number == 0)) {
        printf("Nonzero\n");
    }

    return 0;
}
