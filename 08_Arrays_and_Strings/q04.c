/* Unit 08 - Q04 (c-8-04): Initialize limits with compiler-deduced length */
#include <stdio.h>

int main(void) {
    /* Declaration: int limits[] = {10, 20, 30}; */
    int limits[] = {10, 20, 30};
    int length = (int)(sizeof(limits) / sizeof(limits[0]));

    printf("Length: %d\n", length);
    for (int i = 0; i < length; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", limits[i]);
    }
    printf("\n");

    return 0;
}
