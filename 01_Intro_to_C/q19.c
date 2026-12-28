/* Unit 01 - Q19 (c-1-19): House style check */
#include <stdio.h>

int main(void) {
    /*
     * Four house-style problems in the original snippet:
     * 1. Non-standard 'void main()' instead of 'int main(void)'.
     * 2. Missing 'return 0;' at the end of main.
     * 3. Missing/inconsistent indentation (0 and 2 spaces instead of 4 spaces).
     * 4. Missing blank line after '#include <stdio.h>' (and course template puts
     *    opening '{' on its own line; this repo uses K&R same-line '{').
     */
    puts("Four house-style problems:");
    puts("1. Uses 'void main()' instead of 'int main(void)'.");
    puts("2. Missing 'return 0;' at the end of main.");
    puts("3. Inconsistent indentation (0 spaces and 2 spaces instead of 4 spaces).");
    puts("4. Missing blank line after '#include <stdio.h>' (note: course template");
    puts("   also places '{' on a new line; this repo uses K&R same-line '{').");
    puts("");
    puts("Rewritten program output:");
    printf("Status: READY\n");
    printf("Team: Alpha\n");
    return 0;
}
