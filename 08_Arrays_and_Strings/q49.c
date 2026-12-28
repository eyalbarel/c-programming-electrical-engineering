/* Unit 08 - Q49 (c-8-41): Character classification lab (lab 16) */
#include <ctype.h>
#include <stdio.h>

#define MAX_LEN 30
#define BUF_SIZE (MAX_LEN + 2)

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
    char line[BUF_SIZE] = "";
    int upper_count = 0;
    int lower_count = 0;
    int digit_count = 0;
    int other_count = 0;

    if (fgets(line, (int)sizeof(line), stdin) == NULL) {
        return 1;
    }

    strip_newline(line);

    for (int i = 0; line[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)line[i];
        if (isupper(ch)) {
            upper_count++;
        }
        else if (islower(ch)) {
            lower_count++;
        }
        else if (isdigit(ch)) {
            digit_count++;
        }
        else {
            other_count++;
        }
    }

    printf("UPPER %d\n", upper_count);
    printf("LOWER %d\n", lower_count);
    printf("DIGIT %d\n", digit_count);
    printf("OTHER %d\n", other_count);

    return 0;
}
