/* Unit 08 - Q03 (c-8-03): Declaration of a 10-int array named samples */
#include <stdio.h>

#define SAMPLE_COUNT 10

int main(void) {
    /* Declaration: int samples[10]; */
    int samples[SAMPLE_COUNT] = {0};
    size_t count = sizeof(samples) / sizeof(samples[0]);

    printf("Declaration: int samples[10];\n");
    printf("Element count: %zu\n", count);

    return 0;
}
