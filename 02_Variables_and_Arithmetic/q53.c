/* Unit 02 - Q53 (c-2-53): Extra 6 - ring buffer index wrap-around */
#include <stdio.h>

#define N 5

int main(void) {
    int index = 3;

    /* Predicted values: 4, 0, 1, 2 */
    index = (index + 1) % N;
    printf("%d\n", index);
    index = (index + 1) % N;
    printf("%d\n", index);
    index = (index + 1) % N;
    printf("%d\n", index);
    index = (index + 1) % N;
    printf("%d\n", index);

    return 0;
}
