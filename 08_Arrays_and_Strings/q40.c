/* Unit 08 - Q40 (c-8-32): Repair string array capacity to include '\0' */
#include <stdio.h>

#define NAME_CAPACITY 5

int main(void) {
    /*
     * Fault: char name[4] = "NODE"; leaves no room for the null terminator '\0'.
     * Fix: use capacity 5 (4 characters + '\0').
     */
    char name[NAME_CAPACITY] = "NODE";

    printf("Fault: capacity 4 omits space for '\\0'.\n");
    printf("Fix: char name[5] = \"NODE\";\n");
    printf("Stored string: %s (capacity: %zu bytes)\n", name, sizeof(name));

    return 0;
}
