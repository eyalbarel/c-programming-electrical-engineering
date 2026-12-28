/* Unit 02 - Q57 (c-2-57): Extra 10 - choosing a big enough type and Ariane 5 */
#include <stdio.h>

int main(void) {
    printf("Required range: -40000 to 40000\n\n");
    printf("short (2 bytes)   : NO  (range -32768 to 32767; both ends overflow)\n");
    printf("int (4 bytes)     : YES (range -2147483648 to 2147483647)\n");
    printf("unsigned short    : NO  (range 0 to 65535; cannot store negative values)\n");
    printf("double (8 bytes)  : YES (holds all integers in range exactly, though int is cleaner for exact integer values)\n\n");
    printf("Ariane 5 flight 501 (1996):\n");
    printf("Reused Ariane 4 guidance software converted a 64-bit floating-point horizontal velocity value into a 16-bit signed integer, which overflowed.\n");
    printf("The unhandled operand error shut down the inertial reference systems, causing the rocket to veer off course and self-destruct about 37 seconds after launch.\n");

    return 0;
}
