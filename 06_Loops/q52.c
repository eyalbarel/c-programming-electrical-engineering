/* Unit 06 - Q52 (c-u6-45): Longest consecutive overheating run */
#include <stdio.h>

int main(void) {
    const int sentinel = -999;
    const int overheat_threshold = 80;
    int temp = 0;
    int current_run = 0;
    int longest = 0;

    while (scanf("%d", &temp) == 1 && temp != sentinel) {
        if (temp > overheat_threshold) {
            current_run++;
            if (current_run > longest) {
                longest = current_run;
            }
        }
        else {
            current_run = 0;
        }
    }
    printf("longest=%d\n", longest);

    return 0;
}
