/* Unit 04 - Q26 (c-4-43): Write the condition first */
#include <stdio.h>

int main(void) {
    /*
     * Rule 1 condition: age >= 18
     *   Boundary tests: 17 (nothing), 18 (Adult), 19 (Adult)
     * Rule 2 condition: number >= 10 && number <= 20
     *   Boundary tests: 9 (Rejected), 10 (Accepted), 20 (Accepted), 21 (Rejected)
     */
    int age = 0;
    int number = 0;

    if (scanf("%d %d", &age, &number) != 2) {
        return 1;
    }
    if (age >= 18) {
        printf("Adult\n");
    }
    if (number >= 10 && number <= 20) {
        printf("Accepted\n");
    }
    else {
        printf("Rejected\n");
    }

    return 0;
}
