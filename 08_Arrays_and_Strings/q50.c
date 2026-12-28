/* Unit 08 - Q50 (c-8-42): Compare two strings using strcmp */
#include <stdio.h>
#include <string.h>

#define MAX_LEN 20
#define BUF_SIZE (MAX_LEN + 2)

void strip_and_drain(char s[]) {
    int found_newline = 0;
    int i = 0;

    while (s[i] != '\0') {
        if (s[i] == '\n') {
            s[i] = '\0';
            found_newline = 1;
            break;
        }
        i++;
    }

    if (i > 0 && s[i - 1] == '\r') {
        s[i - 1] = '\0';
    }

    if (!found_newline) {
        int ch = getchar();
        while (ch != '\n' && ch != EOF) {
            ch = getchar();
        }
    }
}

int main(void) {
    char first[BUF_SIZE] = "";
    char second[BUF_SIZE] = "";

    if (fgets(first, (int)sizeof(first), stdin) == NULL) {
        return 1;
    }
    strip_and_drain(first);

    if (fgets(second, (int)sizeof(second), stdin) == NULL) {
        return 1;
    }
    strip_and_drain(second);

    if (strcmp(first, second) == 0) {
        printf("SAME\n");
    }
    else {
        printf("DIFFERENT\n");
    }

    return 0;
}
