/* Unit 05 - Q50 (c-u5-50): Add one break to stop fall-through */
#include <stdio.h>

int main(void) {
    int code = 1;

    printf("code=1: ");
    switch (code) {
        case 1:
            printf("A");
            break;
        case 2:
            printf("B");
            /* fall through */
        case 3:
            printf("C");
            break;
        default:
            printf("D");
            break;
    }
    printf("\n");

    code = 2;
    printf("code=2: ");
    switch (code) {
        case 1:
            printf("A");
            break;
        case 2:
            printf("B");
            /* fall through */
        case 3:
            printf("C");
            break;
        default:
            printf("D");
            break;
    }
    printf("\n");

    return 0;
}
