/* Unit 07 - Q14 (c-7-14): Common C program order */
#include <stdio.h>

int add_one(int x);

int main(void) {
    printf("1. include directive\n");
    printf("2. prototype\n");
    printf("3. main\n");
    printf("4. function definition\n");
    printf("Example: add_one(4) = %d\n", add_one(4));
    return 0;
}

int add_one(int x) {
    return x + 1;
}
