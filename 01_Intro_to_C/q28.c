/* Unit 01 - Q28 (c-1-28): Check an AI assistant's program */
#include <stdio.h>

int main(void) {
    /*
     * Problems in the AI snippet:
     * 1. Missing #include <stdio.h> (declares printf; error/warning in VS).
     * 2. Uses non-standard 'void main()' instead of 'int main(void)'.
     * 3. Missing ';' after printf("Sensor ready") -> STOPS THE BUILD (C2143).
     * 4. Missing 'return 0;' at the end of main (house style / int return).
     * 5. Missing '\n' at the end of "Sensor ready" (clean console output).
     */
    puts("Problems found:");
    puts("1. Missing #include <stdio.h> (causes undeclared printf error/warning).");
    puts("2. Uses 'void main()' instead of 'int main(void)' (non-standard).");
    puts("3. Missing ';' after printf(\"Sensor ready\") (STOPS THE BUILD, C2143).");
    puts("4. Missing 'return 0;' at the end of main (breaks house style).");
    puts("5. Missing '\\n' at the end of the string (output formatting issue).");
    puts("");
    puts("Note: In Visual Studio, #3 always stops the build; #1 also fails in");
    puts("strict/C++ mode (C4013 implicit declaration warning in legacy C mode).");
    puts("");
    puts("Corrected program output:");
    printf("Sensor ready\n");
    return 0;
}
