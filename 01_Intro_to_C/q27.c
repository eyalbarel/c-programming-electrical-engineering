/* Unit 01 - Q27 (c-1-27): A missing quote */
#include <stdio.h>

int main(void) {
    /*
     * Original buggy line 5: printf("Hello, C!\n);
     * First error: newline in constant / missing terminating '"' character.
     * Repair: add the closing '"' right after \n and before ')'.
     */
    puts("First error: newline in constant / missing terminating '\"' character.");
    puts("Line reported: line 5 -> printf(\"Hello, C!\\n);");
    puts("Repair: insert the closing quote before ')' -> printf(\"Hello, C!\\n\");");
    puts("");
    puts("Repaired program output:");
    printf("Hello, C!\n");
    return 0;
}
