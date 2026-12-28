/* Unit 07 - Q04 (c-7-04): void vs value return type */
#include <stdio.h>

void print_separator(void);

int main(void) {
    printf("Return type: void\n");
    printf("Reason: it only prints output and has no computed result to return.\n");
    print_separator();
    return 0;
}

void print_separator(void) {
    printf("--------------------\n");
}
