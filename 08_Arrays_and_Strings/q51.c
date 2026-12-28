/* Unit 08 - Q51 (c-8-43): Safe copy and append with strcpy and strcat */
#include <stdio.h>
#include <string.h>

#define MAX_INPUT_LEN 100
#define INPUT_BUF_SIZE (MAX_INPUT_LEN + 2)
#define DEST_SIZE 64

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
    char first[INPUT_BUF_SIZE] = "";
    char second[INPUT_BUF_SIZE] = "";
    char combined[DEST_SIZE] = "";

    if (fgets(first, (int)sizeof(first), stdin) == NULL) {
        return 1;
    }
    strip_and_drain(first);

    if (fgets(second, (int)sizeof(second), stdin) == NULL) {
        return 1;
    }
    strip_and_drain(second);

    size_t needed = strlen(first) + 1 + strlen(second) + 1;
    if (needed <= sizeof(combined)) {
        strcpy(combined, first);
        strcat(combined, " ");
        strcat(combined, second);
        printf("%s\n", combined);
    }
    else {
        printf("TOO LONG\n");
    }

    return 0;
}
