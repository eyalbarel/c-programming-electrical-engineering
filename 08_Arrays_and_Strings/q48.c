/* Unit 08 - Q48 (c-8-40): Manual string length without strlen */
#include <stdio.h>

#define MAX_LEN 30
#define BUF_SIZE (MAX_LEN + 2)

int manual_strlen(const char s[]) {
    int count = 0;

    while (s[count] != '\0') {
        if (s[count] == '\n' || s[count] == '\r') {
            break;
        }
        count++;
    }

    return count;
}

int main(void) {
    char line[BUF_SIZE] = "";

    if (fgets(line, (int)sizeof(line), stdin) == NULL) {
        return 1;
    }

    printf("%d\n", manual_strlen(line));

    return 0;
}
