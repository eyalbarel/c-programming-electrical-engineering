/* Unit 07 - Q05 (c-7-05): Pass by value trace */
#include <stdio.h>

void f(int x);

int main(void) {
    int a = 3;

    f(a);
    printf("a after f(a): %d (pass by value modifies only the copy x)\n", a);
    return 0;
}

void f(int x) {
    x = 9;
    printf("x inside f: %d\n", x);
}
