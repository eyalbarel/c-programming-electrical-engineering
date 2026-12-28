/* Unit 04 - Q07 (c-4-35): if (count = 0) */
#include <stdio.h>

int main(void) {
    /*
     * In the original snippet: if (count = 0) assigns 0 to count instead of comparing.
     * The expression evaluates to 0 (false), so "Empty" is NOT printed.
     * Exact predicted output:
     *   count is 0
     * Assigned before the if check here to avoid -Wparentheses warnings.
     */
    int count = 3;

    count = 0;
    if (count != 0) {
        printf("Empty\n");
    }
    printf("count is %d\n", count);

    printf("Explanation: '=' assigns 0 to count; 0 is false, so Empty is skipped and count becomes 0.\n");

    return 0;
}
