/* Unit 02 - Q27 (c-2-27): Simple interest */
#include <stdio.h>

int main(void) {
    double principal = 0.0;
    double rate = 0.0;
    double years = 0.0;
    double interest = 0.0;
    double final_amount = 0.0;

    printf("Enter principal, yearly rate (%%), and years: ");
    scanf("%lf %lf %lf", &principal, &rate, &years);

    interest = principal * rate * years / 100.0;
    final_amount = principal + interest;

    printf("Interest: %.2f\n", interest);
    printf("Final amount: %.2f\n", final_amount);

    return 0;
}
