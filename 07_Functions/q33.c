/* Unit 07 - Q33 (c-7-33): Static counter vs automatic local */
#include <stdio.h>

int next_id(void);

int main(void) {
    for (int i = 0; i < 3; i++) {
        int a = next_id();
        printf("%d ", a);
    }
    printf("\n");
    printf("step does not grow because it is an automatic local re-initialized to 5 on every call,\n");
    printf("whereas static int id = 100 persists across calls.\n");
    return 0;
}

int next_id(void) {
    static int id = 100;
    int step = 5;

    id = id + step;
    step = step + 1;
    return id;
}
