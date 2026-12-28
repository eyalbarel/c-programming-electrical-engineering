/* Unit 06 - Q05 (c-u6-05): Zero iterations while loop */
#include <stdio.h>

int main(void) {
    int x = 8;

    while (x < 5) {
        printf("%d", x);
        x++;
    }
    printf("(no output from the loop)\n");
    printf("Reason: x starts at 8, so the condition (x < 5) is false on the first test.\n");

    return 0;
}
