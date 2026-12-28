/* Unit 04 - Q34 (c-4-28): Trace an else-if chain */
#include <stdio.h>

int main(void) {
    printf("score = 92: checked (score >= 85) -> true  -> Excellent\n");
    printf("score = 70: checked (score >= 85) -> false, (score >= 70) -> true  -> Good\n");
    printf("score = 55: checked (score >= 85) -> false, (score >= 70) -> false, (score >= 55) -> true  -> Pass\n");
    printf("score = 54: checked (score >= 85) -> false, (score >= 70) -> false, (score >= 55) -> false -> else -> Fail\n");

    return 0;
}
