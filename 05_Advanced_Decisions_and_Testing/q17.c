/* Unit 05 - Q17 (c-u5-17): Diagnose from a black-box log */
#include <stdio.h>

int main(void) {
    printf("a. Likely defect for B2 and B3: using (temperature > limit) instead\n");
    printf("   of (temperature >= limit), so exact-limit 80 reports WARN while 81\n");
    printf("   reports SHUTDOWN.\n");
    printf("b. Likely defect for B5: missing default INVALID check for unknown mode\n");
    printf("   (e.g., falling back to a default limit like 80 so X, 20 prints RUN).\n");
    printf("c. Confirming tests:\n");
    printf("   - For (a): T, 70 -> expected SHUTDOWN (buggy '>' predicts WARN).\n");
    printf("   - For (b): Z, 20 -> expected INVALID (buggy fallback predicts RUN).\n");
    printf("d. Black-box logs cannot prove the exact source code because distinct\n");
    printf("   implementations (e.g., temp >= limit + 1 vs temp > limit) produce\n");
    printf("   the same outputs on the sampled inputs.\n");
    return 0;
}
