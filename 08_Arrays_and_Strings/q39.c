/* Unit 08 - Q39 (c-8-31): String memory layout of "CODE" */
#include <stdio.h>

int main(void) {
    char word[] = "CODE";
    int capacity = (int)(sizeof(word) / sizeof(word[0]));

    for (int i = 0; i < capacity; i++) {
        if (word[i] == '\0') {
            printf("word[%d] = '\\0' (ASCII %d) - null terminator\n", i, (int)word[i]);
        }
        else {
            printf("word[%d] = '%c' (ASCII %d)\n", i, word[i], (int)word[i]);
        }
    }

    return 0;
}
