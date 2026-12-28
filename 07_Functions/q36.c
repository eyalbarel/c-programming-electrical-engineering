/* Unit 07 - Q36 (c-7-36): Boundary tests and repair for in_range */
#include <stdio.h>

int in_range_buggy(int v, int low, int high);
int in_range(int v, int low, int high);
void run_test(const char *label, int v, int actual, int expected);

int main(void) {
    const int low = 10;
    const int high = 20;

    printf("Testing buggy in_range (uses > and <):\n");
    run_test("below low", 9, in_range_buggy(9, low, high), 0);
    run_test("at low", 10, in_range_buggy(10, low, high), 1);
    run_test("middle", 15, in_range_buggy(15, low, high), 1);
    run_test("at high", 20, in_range_buggy(20, low, high), 1);
    run_test("above high", 21, in_range_buggy(21, low, high), 0);

    printf("\nTesting repaired in_range (uses >= and <=):\n");
    run_test("below low", 9, in_range(9, low, high), 0);
    run_test("at low", 10, in_range(10, low, high), 1);
    run_test("middle", 15, in_range(15, low, high), 1);
    run_test("at high", 20, in_range(20, low, high), 1);
    run_test("above high", 21, in_range(21, low, high), 0);

    return 0;
}

int in_range_buggy(int v, int low, int high) {
    return v > low && v < high;
}

int in_range(int v, int low, int high) {
    return v >= low && v <= high;
}

void run_test(const char *label, int v, int actual, int expected) {
    if (actual == expected) {
        printf("  PASS: v=%d (%s) got %d\n", v, label, actual);
    }
    else {
        printf("  FAIL: v=%d (%s) expected %d, got %d\n", v, label, expected, actual);
    }
}
