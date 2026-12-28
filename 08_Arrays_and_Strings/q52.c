/* Unit 08 - Q52 (c-8-44): Palindrome check using two indexes */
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

int manual_strlen(const char s[]) {
    int length = 0;

    while (s[length] != '\0') {
        length++;
    }

    return length;
}

int is_palindrome(const char s[]) {
    int left = 0;
    int right = manual_strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return 0;
        }
        left++;
        right--;
    }

    return 1;
}

int main(void) {
    char line[BUF_SIZE] = "";

    if (fgets(line, (int)sizeof(line), stdin) == NULL) {
        return 1;
    }

    strip_newline(line);

    if (is_palindrome(line)) {
        printf("PALINDROME\n");
    }
    else {
        printf("NOT PALINDROME\n");
    }

    return 0;
}
