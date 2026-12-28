/* Unit 02 - Q41 (c-2-41): Split a bill with tip */
#include <stdio.h>

int main(void) {
    double bill = 0.0;
    double tip_percent = 0.0;
    int people = 0;
    double tip = 0.0;
    double total = 0.0;
    double per_person = 0.0;

    printf("Enter bill amount, tip percentage, and number of people: ");
    scanf("%lf %lf %d", &bill, &tip_percent, &people);

    tip = bill * tip_percent / 100.0;
    total = bill + tip;
    per_person = total / people;

    printf("Tip: %.2f\n", tip);
    printf("Total: %.2f\n", total);
    printf("Per person: %.2f\n", per_person);

    return 0;
}
