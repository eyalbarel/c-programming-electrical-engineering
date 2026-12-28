/* Unit 05 - Q24 (c-u5-24): Rock paper scissors */
#include <stdio.h>

int main(void) {
    char p1 = '\0';
    char p2 = '\0';

    if (scanf(" %c %c", &p1, &p2) != 2) {
        return 1;
    }

    if ((p1 != 'R' && p1 != 'P' && p1 != 'S') ||
        (p2 != 'R' && p2 != 'P' && p2 != 'S')) {
        printf("INVALID\n");
    }
    else if (p1 == p2) {
        printf("DRAW\n");
    }
    else if ((p1 == 'R' && p2 == 'S') ||
             (p1 == 'S' && p2 == 'P') ||
             (p1 == 'P' && p2 == 'R')) {
        printf("PLAYER1\n");
    }
    else {
        printf("PLAYER2\n");
    }

    return 0;
}
