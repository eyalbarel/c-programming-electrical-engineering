/* Unit 02 - Q06 (c-2-06): Total three series resistors */
#include <stdio.h>

int main(void) {
    int r1 = 0;
    int r2 = 0;
    int r3 = 0;
    int total = 0;

    printf("Enter three resistances (ohm): ");
    scanf("%d %d %d", &r1, &r2, &r3);

    total = r1 + r2 + r3;
    printf("Total: %d ohm\n", total);

    return 0;
}
