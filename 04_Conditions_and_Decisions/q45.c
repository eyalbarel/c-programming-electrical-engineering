/* Unit 04 - Q45 (c-4-45): Move the NOT inside */
#include <stdio.h>

int main(void) {
    int speed = 95;
    int door = 1;
    int level = 50;
    int a = 3;
    int b = 7;

    printf("1. speed <= 90 || door != 0\n");
    printf("   Meaning: speed is at most 90, or door is not 0. (sample: orig=%d, new=%d)\n",
           !(speed > 90 && door == 0), speed <= 90 || door != 0);

    printf("2. level >= 0 && level <= 100\n");
    printf("   Meaning: level is from 0 through 100 inclusive. (sample: orig=%d, new=%d)\n",
           !(level < 0 || level > 100), level >= 0 && level <= 100);

    printf("3. a != b\n");
    printf("   Meaning: a and b are not equal. (sample: orig=%d, new=%d)\n",
           !(a == b), a != b);

    return 0;
}
