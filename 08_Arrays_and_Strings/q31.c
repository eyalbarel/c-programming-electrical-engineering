/* Unit 08 - Q31 (c-8-47): Assignments with an index expression */
#include <stdio.h>

#define ARRAY_SIZE 4

int main(void) {
    int a[ARRAY_SIZE] = {8, 3, 5, 9};
    int i = 1;

    a[i + 1] = a[i] + 4; /* a[2] = 3 + 4 = 7 */
    a[0] = a[3];         /* a[0] = 9 */

    printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);

    return 0;
}
