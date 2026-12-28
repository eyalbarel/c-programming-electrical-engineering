/* Unit 07 - Q27 (c-7-27): Triangle classifier */
#include <stdio.h>

int is_valid_triangle(int a, int b, int c);
void print_triangle_type(int a, int b, int c);

int main(void) {
    int a = 0;
    int b = 0;
    int c = 0;

    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("INVALID\n");
        return 0;
    }
    print_triangle_type(a, b, c);
    return 0;
}

/* Subtraction form avoids signed overflow when checking a + b > c, etc. */
int is_valid_triangle(int a, int b, int c) {
    if (a <= 0 || b <= 0 || c <= 0) {
        return 0;
    }
    return b > c - a && c > b - a && c > a - b;
}

void print_triangle_type(int a, int b, int c) {
    if (!is_valid_triangle(a, b, c)) {
        printf("INVALID\n");
    }
    else if (a == b && b == c) {
        printf("EQUILATERAL\n");
    }
    else if (a == b || b == c || a == c) {
        printf("ISOSCELES\n");
    }
    else {
        printf("SCALENE\n");
    }
}
