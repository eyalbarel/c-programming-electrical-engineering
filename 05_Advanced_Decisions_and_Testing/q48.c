/* Unit 05 - Q48 (c-u5-48): Short-circuit check protecting division */
#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 5;

    if (a != 0 && b / a > 1) {
        printf("ratio above 1\n");
    }
    else {
        printf("skipped\n");
    }

    printf("Reason: && short-circuits left to right; a != 0 is false, so b / a is skipped.\n");
    return 0;
}
