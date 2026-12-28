/* Unit 08 - Q55 (c-8-55): Count digits and inspect length/capacity of "ADC2" */
#include <ctype.h>
#include <stdio.h>

int main(void) {
    char word[] = "ADC2";
    int digits = 0;
    int length = 0;

    for (int i = 0; word[i] != '\0'; i++) {
        if (isdigit((unsigned char)word[i])) {
            digits++;
        }
        length++;
    }

    printf("digits = %d\n", digits);
    printf("visible length = %d\n", length);
    printf("capacity = %zu\n", sizeof(word));
    printf("last visible index = %d\n", length - 1);
    printf("loop stops at index %d ('\\0')\n", length);

    return 0;
}
