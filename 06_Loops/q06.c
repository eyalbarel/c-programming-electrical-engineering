/* Unit 06 - Q06 (c-u6-06): Trace for loop */
#include <stdio.h>

int main(void) {
    int i = 0;
    int body_executions = 0;

    for (i = 2; i <= 8; i += 2) {
        printf("%d ", i);
        body_executions++;
    }
    printf("\nbody executions: %d\n", body_executions);
    printf("first rejected i: %d\n", i);

    return 0;
}
