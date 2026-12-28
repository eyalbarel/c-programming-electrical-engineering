/* Unit 02 - Q26 (c-2-26): Price including tax */
#include <stdio.h>

int main(void) {
    double price = 0.0;
    double tax_percent = 0.0;
    double tax = 0.0;
    double final_price = 0.0;

    printf("Enter price and tax percentage: ");
    scanf("%lf %lf", &price, &tax_percent);

    tax = price * tax_percent / 100.0;
    final_price = price + tax;

    printf("Tax: %.2f\n", tax);
    printf("Final price: %.2f\n", final_price);

    return 0;
}
