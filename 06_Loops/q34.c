/* Unit 06 - Q34 (c-u6-34): Lab 4 - Grades until invalid grade */
#include <stdio.h>

int main(void) {
    int grade = 0;
    int count = 0;
    int sum = 0;
    int above_90 = 0;

    if (scanf("%d", &grade) != 1) {
        return 1;
    }
    while (grade >= 0 && grade <= 100) {
        count++;
        sum += grade;
        if (grade > 90) {
            above_90++;
        }
        if (scanf("%d", &grade) != 1) {
            break;
        }
    }
    if (count == 0) {
        printf("NO DATA\n");
    }
    else {
        printf("avg=%.1f\n", (double)sum / count);
        printf("above 90: %d\n", above_90);
    }

    return 0;
}
