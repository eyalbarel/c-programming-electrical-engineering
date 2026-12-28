/* Unit 05 - Q34 (c-u5-34): Policy-adjusted grade */
#include <stdio.h>

int main(void) {
    int score = 0;
    int late_days = 0;
    int integrity_ok = 0;
    int adjusted = 0;
    char grade = 'F';

    if (scanf("%d %d %d", &score, &late_days, &integrity_ok) != 3) {
        return 1;
    }

    if (score < 0 || score > 100 ||
        late_days < 0 || late_days > 5 ||
        (integrity_ok != 0 && integrity_ok != 1)) {
        printf("INVALID\n");
    }
    else if (integrity_ok == 0) {
        printf("DISQUALIFIED\n");
    }
    else {
        adjusted = score - 5 * late_days;
        if (adjusted < 0) {
            adjusted = 0;
        }

        if (adjusted >= 90) {
            grade = 'A';
        }
        else if (adjusted >= 80) {
            grade = 'B';
        }
        else if (adjusted >= 70) {
            grade = 'C';
        }
        else if (adjusted >= 60) {
            grade = 'D';
        }
        else {
            grade = 'F';
        }

        printf("%d %c\n", adjusted, grade);
    }

    return 0;
}
