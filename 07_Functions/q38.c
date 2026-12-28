/* Unit 07 - Q38 (c-7-38): External variable declaration vs definition */
#include <stdio.h>

/* Declaration (as in main.c): announces errors without creating storage. */
extern int errors;

int main(void) {
    errors++;
    printf("1. Defining int errors = 0; in both files causes a linker multiple-definition error.\n");
    printf("2. sensor.c (definition): int errors = 0;\n");
    printf("   main.c (declaration):  extern int errors;\n");
    printf("3. Without sensor.c: compiling main.c succeeds, but linking fails with undefined reference to errors.\n");
    printf("Demo with single definition below main: errors = %d\n", errors);
    return 0;
}

/* Single definition (as in sensor.c): allocates storage once. */
int errors = 0;
