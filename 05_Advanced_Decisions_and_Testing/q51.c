/* Unit 05 - Q51 (c-u5-51): Rewrite branch with conditional operator */
#include <assert.h>
#include <stdio.h>

int main(void) {
    int temperature = 79;
    char lamp = (temperature >= 80) ? 'R' : 'G';
    assert(lamp == 'G');
    printf("temperature=%d -> %c\n", temperature, lamp);

    temperature = 80;
    lamp = (temperature >= 80) ? 'R' : 'G';
    assert(lamp == 'R');
    printf("temperature=%d -> %c\n", temperature, lamp);

    printf("One-line rewrite: lamp = (temperature >= 80) ? 'R' : 'G';\n");
    return 0;
}
