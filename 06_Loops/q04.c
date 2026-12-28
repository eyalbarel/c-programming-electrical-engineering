/* Unit 06 - Q04 (c-u6-04): Trace while loop */
#include <stdio.h>

int main(void) {
    int i = 1;
    int body_executions = 0;

    while (i <= 5) {
        printf("%d ", i);
        i += 2;
        body_executions++;
    }
    printf("\nbody executions: %d\n", body_executions);

    return 0;
}
