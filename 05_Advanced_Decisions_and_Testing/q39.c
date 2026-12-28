/* Unit 05 - Q39 (c-u5-39): Loan risk gate */
#include <stdio.h>

int main(void) {
    int age = 0;
    long long income = 0;
    long long debt = 0;
    int late_payments = 0;

    if (scanf("%d %lld %lld %d", &age, &income, &debt, &late_payments) != 4) {
        return 1;
    }

    if (age < 18 || age > 70 ||
        income < 0 || income > 1000000 ||
        debt < 0 || debt > 1000000 ||
        late_payments < 0 || late_payments > 10) {
        printf("INVALID\n");
    }
    else if (age < 21 || late_payments >= 3) {
        printf("DECLINED\n");
    }
    else if (income >= 12000 && debt * 100 <= income * 30 && late_payments == 0) {
        printf("PRIME\n");
    }
    else if (income >= 7000 && debt * 100 <= income * 45 && late_payments <= 1) {
        printf("STANDARD\n");
    }
    else {
        printf("REVIEW\n");
    }

    return 0;
}
