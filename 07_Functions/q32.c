/* Unit 07 - Q32 (c-7-32): Nested call evaluation order and stack frames */
#include <stdio.h>

int scale(int raw);
int offset(int value);

int main(void) {
    printf("main starts\n");
    int result = offset(scale(40));
    printf("main: %d\n", result);
    /* scale has already returned when offset prints, so 2 frames are active: main and offset. */
    printf("Active call stack frames when offset prints: 2 (main, offset)\n");
    return 0;
}

int scale(int raw) {
    printf("scale(%d)\n", raw);
    return raw * 3;
}

int offset(int value) {
    printf("offset(%d)\n", value);
    return value - 20;
}
