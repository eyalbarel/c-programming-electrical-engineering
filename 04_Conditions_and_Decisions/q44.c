/* Unit 04 - Q44 (c-4-42): Classify a triangle */
#include <stdio.h>

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 1;
    }

    if (a <= 0 || b <= 0 || c <= 0 ||
        (long long)a + b <= c ||
        (long long)a + c <= b ||
        (long long)b + c <= a) {
        printf("Not a triangle\n");
    }
    else if (a == b && b == c) {
        printf("Equilateral\n");
    }
    else if (a == b || a == c || b == c) {
        printf("Isosceles\n");
    }
    else {
        printf("Scalene\n");
    }

    return 0;
}
