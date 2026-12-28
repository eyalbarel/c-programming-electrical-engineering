/* Unit 05 - Q54 (c-u5-54): Complete the controller decision table */
#include <stdio.h>

int main(void) {
    printf("Completed decision table:\n");
    printf("  mode S | temp 49 | battery 70 | limit  60 | state RUN\n");
    printf("  mode S | temp 50 | battery 70 | limit  60 | state WARN\n");
    printf("  mode S | temp 60 | battery 70 | limit  60 | state SHUTDOWN\n");
    printf("  mode T | temp 65 | battery 14 | limit  70 | state SHUTDOWN\n");
    printf("  mode X | temp 20 | battery 70 | limit N/A | state INVALID\n");
    printf("\nState-change explanations:\n");
    printf("- (S,49,70)->RUN: 49 is below limit - 10 (50) and battery >= 15.\n");
    printf("- (S,50,70)->WARN: 50 reaches limit - 10, moving RUN to WARN.\n");
    printf("- (S,60,70)->SHUTDOWN: 60 reaches limit (60), moving WARN to SHUTDOWN.\n");
    printf("- (T,65,14)->SHUTDOWN: battery < 15 overrides WARN and forces SHUTDOWN.\n");
    printf("- (X,20,70)->INVALID: unknown mode X fails validation before other checks.\n");
    return 0;
}
