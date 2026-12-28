/* Unit 05 - Q52 (c-u5-52): Precedence of conditional operator */
#include <assert.h>
#include <stdio.h>

int main(void) {
    int a = 5;
    int b = 8;
    int result = (a > b) ? a : (b + 10);

    assert(result == 18);
    printf("Output: %d\n", result);
    printf("Parenthesized form: result = (a > b) ? a : (b + 10);\n");
    return 0;
}
