/* Unit 08 - Q56 (c-8-56): Serial motor command console */
#include <stdio.h>
#include <string.h>

#define LINE_BUF_SIZE 128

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
    char command[LINE_BUF_SIZE] = "";

    while (fgets(command, (int)sizeof(command), stdin) != NULL) {
        strip_and_drain(command);

        if (strcmp(command, "QUIT") == 0) {
            break;
        }
        else if (strcmp(command, "START") == 0) {
            printf("motor on\n");
        }
        else if (strcmp(command, "STOP") == 0) {
            printf("motor off\n");
        }
        else {
            printf("unknown command: %s\n", command);
        }
    }

    return 0;
}
