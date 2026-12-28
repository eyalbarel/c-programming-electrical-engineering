/* Unit 07 - Q01 (c-7-01): Prototype parts */
#include <stdio.h>

int limit(int value, int high);

int main(void) {
    printf("Function name: limit\n");
    printf("Return type: int\n");
    printf("Parameter types: int, int\n");
    printf("Example: limit(120, 100) = %d\n", limit(120, 100));
    return 0;
}

int limit(int value, int high) {
    if (value > high) {
        return high;
    }
    return value;
}
