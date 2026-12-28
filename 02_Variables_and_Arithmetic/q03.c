/* Unit 02 - Q03 (c-2-03): Trace swap and addition without running */
#include <stdio.h>

int main(void) {
    int a = 4;
    int b = 7;
    int temp;

    printf("After           |  a |  b | temp\n");
    printf("----------------+----+----+-----\n");
    printf("initialization  | %2d | %2d |  ?\n", a, b);

    temp = a;
    printf("temp = a        | %2d | %2d | %2d\n", a, b, temp);

    a = b;
    printf("a = b           | %2d | %2d | %2d\n", a, b, temp);

    b = temp;
    printf("b = temp        | %2d | %2d | %2d\n", a, b, temp);

    a = a + b;
    printf("a = a + b       | %2d | %2d | %2d\n", a, b, temp);

    printf("\nPredicted output:\n");
    printf("a=%d, b=%d\n", a, b);

    return 0;
}
