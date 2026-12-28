/* Unit 06 - Q35 (c-u6-35): Lab 8 - Positive integer palindrome check */
#include <stdio.h>

int main(void) {
    int n = 0;
    int temp = 0;
    long long reversed = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n <= 0) {
        printf("%d is not a palindrome\n", n);
        return 0;
    }
    temp = n;
    while (temp > 0) {
        reversed = reversed * 10 + (temp % 10);
        temp /= 10;
    }
    if (reversed == (long long)n) {
        printf("%d is a palindrome\n", n);
    }
    else {
        printf("%d is not a palindrome\n", n);
    }

    return 0;
}
