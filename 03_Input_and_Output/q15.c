/* Unit 03 - Q15 (c-3-06): Four clues, four repairs */
#include <stdio.h>

/*
 * Fixes applied:
 * 1. Added '&' in scanf("%d", &board_id).
 * 2. Changed "%f" to "%lf" for double voltage.
 * 3. Changed "%c" to " %c" to skip any leftover newline before channel.
 * 4. Matched printf specifiers to argument types: %d, %.2f, %c.
 */
int main(void) {
    int board_id = 0;
    double voltage = 0.0;
    char channel = '\0';

    printf("Enter board ID: ");
    scanf("%d", &board_id);
    printf("Enter voltage: ");
    scanf("%lf", &voltage);
    printf("Enter channel: ");
    scanf(" %c", &channel);

    printf("Board %d | %.2f V | %c\n", board_id, voltage, channel);
    return 0;
}
