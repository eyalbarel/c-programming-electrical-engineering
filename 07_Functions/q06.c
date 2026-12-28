/* Unit 07 - Q06 (c-7-06): Local scope visibility */
#include <stdio.h>

void set_error(void);

int main(void) {
    set_error();
    printf("No. error is local to set_error and is out of scope in main.\n");
    return 0;
}

void set_error(void) {
    int error = 0;

    printf("Inside set_error: error = %d\n", error);
}
