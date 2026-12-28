#include <stdio.h>

int find_target(void) {
    int num[10];
    int target;
    int first = -1;
    int last = -1;

    for (int i = 0; i < 10; i++) {
        scanf_s("%d", &num[i]);
    }

    scanf_s("%d", &target);

    for (int i = 0; i < 10; i++) {
        if (num[i] == target) {
            if (first == -1) {
                first = i; 
            }
            last = i; 
        }
    }

    printf("%d %d\n", first, last);

    return 0;
}

int main() {
    find_target();
    return 0;
}