/* Unit 02 - Q54 (c-2-54): Extra 7 - four digits for a display */
#include <stdio.h>

int main(void) {
    int number = 0;
    int thousands = 0;
    int hundreds = 0;
    int tens = 0;
    int units = 0;

    printf("Enter a 4-digit number: ");
    scanf("%d", &number);

    thousands = number / 1000;
    hundreds = (number / 100) % 10;
    tens = (number / 10) % 10;
    units = number % 10;

    printf("Display: %d %d %d %d\n", thousands, hundreds, tens, units);

    return 0;
}
