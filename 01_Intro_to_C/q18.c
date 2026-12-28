/* Unit 01 - Q18 (c-1-18): Fix the bugs */
#include <stdio.h>

int main(void) {
    /*
     * Bug 1 (line 5): printf("Status: READY\n") is missing a semicolon ';'.
     *   Visual Studio reports C2146 (syntax error: missing ';' before 'print').
     * Bug 2 (line 6): print("Team: Alpha\n"); is misspelled (should be printf).
     *   Visual Studio reports C4013 / C3861 ('print' undefined) and/or LNK2019.
     */
    puts("Bugs found and Visual Studio errors:");
    puts("1. Line 5: missing ';' after printf(\"Status: READY\\n\").");
    puts("   VS reports syntax error C2146: missing ';' before identifier 'print'.");
    puts("2. Line 6: 'print' is a typo for 'printf'.");
    puts("   VS reports 'print' undefined (C4013/C3861) and linker error LNK2019.");
    puts("");
    puts("Fixed program output:");
    printf("Status: READY\n");
    printf("Team: Alpha\n");
    return 0;
}
