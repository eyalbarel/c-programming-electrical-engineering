/* Unit 05 - Q59 (c-u5-59): Classify five error types */
#include <stdio.h>

int main(void) {
    printf("1. expected ';' before 'printf'       -> compile error\n");
    printf("2. 80 C printed safe (spec: fault)    -> logic error\n");
    printf("3. undefined reference to 'average'   -> link error\n");
    printf("4. 10 2 works, 10 0 stops no result   -> run-time error\n");
    printf("5. 'count' undeclared                 -> compile error\n");
    return 0;
}
