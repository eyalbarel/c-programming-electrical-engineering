/* Unit 02 - Q55 (c-2-55): Extra 8 - temperature in hundredths without double */
#include <stdio.h>

int main(void) {
    int hundredths_total = 0;
    int whole_degrees = 0;
    int hundredths = 0;

    printf("Enter the reading in hundredths of a degree: ");
    scanf("%d", &hundredths_total);

    whole_degrees = hundredths_total / 100;
    hundredths = hundredths_total % 100;

    printf("Temperature: %d.%02d C\n", whole_degrees, hundredths);

    return 0;
}
