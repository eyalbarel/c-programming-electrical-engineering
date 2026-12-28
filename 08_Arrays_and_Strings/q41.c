/* Unit 08 - Q41 (c-8-33): Why fgets fits line input with spaces */
#include <stdio.h>

#define LABEL_SIZE 32

void strip_newline(char s[]) {
    int i = 0;

    while (s[i] != '\0') {
        if (s[i] == '\n') {
            s[i] = '\0';
            break;
        }
        i++;
    }

    if (i > 0 && s[i - 1] == '\r') {
        s[i - 1] = '\0';
    }
}

int main(void) {
    char label[LABEL_SIZE] = "";

    printf("fgets(label, sizeof label, stdin) keeps spaces and enforces the buffer limit.\n");
    printf("scanf(\"%%s\", label) stops at the first whitespace and risks buffer overflow.\n");

    if (fgets(label, (int)sizeof(label), stdin) != NULL) {
        strip_newline(label);
        printf("Read label: [%s]\n", label);
    }

    return 0;
}
