#include <stdio.h>

int main(void) {
    char one, op, two;

    printf("Enter first character: ");
    scanf_s(" %c", &one, 1);

    printf("Enter operator: ");
    scanf_s(" %c", &op, 1);

    printf("Enter second character: ");
    scanf_s(" %c", &two, 1);

    if (op == '>') {
        if (one > two) {
            printf("1\n");
        }
        else {
            printf("0\n");
        }
    }
    else if (op == '<') {
        if (one < two) {
            printf("1\n");
        }
        else {
            printf("0\n");
        }
    }
    else if (op == '=') {
        if (one == two) {
            printf("1\n");
        }
        else {
            printf("0\n");
        }
    }

    return 0;
}