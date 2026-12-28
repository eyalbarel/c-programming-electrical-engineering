/* Unit 05 - Q42 (c-u5-42): Parcel dispatch fee and rejection */
#include <stdio.h>

int main(void) {
    int zone = 0;
    int weight_grams = 0;
    int fragile = 0;
    int express = 0;
    int fee = 0;
    int extra_kg = 0;

    if (scanf("%d %d %d %d", &zone, &weight_grams, &fragile, &express) != 4) {
        return 1;
    }

    if (zone < 1 || zone > 3 ||
        weight_grams < 1 || weight_grams > 20000 ||
        (fragile != 0 && fragile != 1) ||
        express != 0) {
        printf("INVALID\n");
        return 0;
    }

    if (zone == 3 && fragile == 1 && weight_grams > 5000) {
        printf("REJECT\n");
        return 0;
    }

    switch (zone) {
        case 1:
            fee = 400;
            break;
        case 2:
            fee = 700;
            break;
        case 3:
            fee = 1000;
            break;
        default:
            printf("INVALID\n");
            return 0;
    }

    if (weight_grams > 2000) {
        extra_kg = ((weight_grams - 2000) + 999) / 1000;
        fee += extra_kg * 100;
    }

    if (fragile == 1) {
        fee += 250;
    }

    printf("%d\n", fee);
    return 0;
}
