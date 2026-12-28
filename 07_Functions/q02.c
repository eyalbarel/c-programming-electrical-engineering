/* Unit 07 - Q02 (c-7-02): Call result of triple */
#include <stdio.h>

int triple(int x);

int main(void) {
    int arg = 4;
    int result = triple(arg);

    printf("x inside triple: %d\n", arg);
    printf("triple(4) = %d\n", result);
    return 0;
}

int triple(int x) {
    return x * 3;
}
