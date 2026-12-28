/* Unit 04 - Q04 (c-4-04): Assignment versus equality */
#include <stdio.h>

int main(void) {
    /*
     * In the original snippet: if (score = 55) uses assignment (=), not equality (==).
     * It assigns 55 to score, and the expression evaluates to 55 (nonzero = true).
     * Exact predicted output:
     *   Matched
     *   55
     * Assigned before the if check here to avoid -Wparentheses warnings.
     */
    int score = 40;

    score = 55;
    if (score != 0) {
        printf("Matched\n");
    }
    printf("%d\n", score);

    printf("Explanation: '=' assigns 55 to score; 55 is nonzero (true), so Matched prints and score becomes 55.\n");

    return 0;
}
