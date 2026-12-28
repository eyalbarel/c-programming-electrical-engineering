/* Unit 03 - Q10 (c-3-05): OperatorBadge */
#include <stdio.h>

int main(void) {
    int operator_id = 0;
    char shift = '\0';

    printf("Enter operator ID: ");
    scanf("%d", &operator_id);
    printf("Enter shift letter: ");
    scanf(" %c", &shift);

    printf("Operator ID: %d\n", operator_id);
    printf("Shift: %c\n", shift);
    return 0;
}
