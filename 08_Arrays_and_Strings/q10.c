/* Unit 08 - Q10 (c-8-10): Repair missing address-of operator in scanf */
#include <stdio.h>

#define ARRAY_SIZE 5

int main(void) {
    int data[ARRAY_SIZE] = {0};

    /*
     * Fault: missing '&' address-of operator passes the element's value
     * instead of its memory address (undefined behavior).
     * Fix: scanf("%d", &data[i]);
     */
    printf("Fault: missing '&' in scanf(\"%%d\", data[i]);\n");
    printf("Fix: scanf(\"%%d\", &data[i]);\n");

    int read_count = 0;
    for (int i = 0; i < ARRAY_SIZE; i++) {
        if (scanf("%d", &data[i]) != 1) {
            break;
        }
        read_count++;
    }

    if (read_count > 0) {
        printf("Read %d value(s):", read_count);
        for (int i = 0; i < read_count; i++) {
            printf(" %d", data[i]);
        }
        printf("\n");
    }

    return 0;
}
