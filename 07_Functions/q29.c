/* Unit 07 - Q29 (c-7-29): Menu calculator */
#include <stdio.h>

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

int main(void) {
    double a = 0.0;
    double b = 0.0;
    double result = 0.0;
    char op = '\0';
    int valid = 1;

    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("INVALID\n");
        return 0;
    }
    switch (op) {
        case '+':
            result = add(a, b);
            break;
        case '-':
            result = subtract(a, b);
            break;
        case '*':
            result = multiply(a, b);
            break;
        case '/':
            if (b == 0.0) {
                valid = 0;
            }
            else {
                result = divide(a, b);
            }
            break;
        default:
            valid = 0;
            break;
    }
    if (valid) {
        printf("%.2f\n", result);
    }
    else {
        printf("INVALID\n");
    }
    return 0;
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}
