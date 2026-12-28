/* Unit 05 - Q26 (c-u5-26): Command decoder with grouped cases */
#include <stdio.h>

/*
 * c. Leading space in " %c" skips any preceding whitespace or newline
 *    characters left in stdin so %c reads the next non-whitespace command.
 */
int main(void) {
    char command = '\0';

    if (scanf(" %c", &command) != 1) {
        return 1;
    }

    switch (command) {
        case 'R': /* Intentional fall-through: share RESET output with 'r'. */
        case 'r':
            printf("RESET\n");
            break;
        case 'S': /* Intentional fall-through: share STATUS output with 's'. */
        case 's':
            printf("STATUS\n");
            break;
        case 'H': /* Intentional fall-through: share HELP output with 'h'. */
        case 'h':
            printf("HELP\n");
            break;
        default:
            printf("INVALID\n");
            break;
    }

    return 0;
}
