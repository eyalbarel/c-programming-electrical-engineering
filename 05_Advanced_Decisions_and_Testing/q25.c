/* Unit 05 - Q25 (c-u5-25): Safe integer calculator */
#include <limits.h>
#include <stdio.h>

int main(void) {
    long long a = 0;
    long long b = 0;
    char op = '\0';

    if (scanf("%lld %c %lld", &a, &op, &b) != 3) {
        return 1;
    }

    switch (op) {
        case '+':
            printf("%lld\n", a + b);
            break;
        case '-':
            printf("%lld\n", a - b);
            break;
        case '*':
            printf("%lld\n", a * b);
            break;
        case '/':
            if (b == 0 || (a == LLONG_MIN && b == -1)) {
                printf("ERROR\n");
            }
            else {
                printf("%lld\n", a / b);
            }
            break;
        case '%':
            if (b == 0 || (a == LLONG_MIN && b == -1)) {
                printf("ERROR\n");
            }
            else {
                printf("%lld\n", a % b);
            }
            break;
        default:
            printf("INVALID\n");
            break;
    }

    return 0;
}
