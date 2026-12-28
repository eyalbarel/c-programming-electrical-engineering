/* Unit 03 - Q13 (c-3-04): Board record */
#include <stdio.h>

int main(void) {
    int board_id = 0;
    double voltage = 0.0;
    char channel = '\0';

    printf("Enter board ID: ");
    scanf("%d", &board_id);
    printf("Enter measured voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter channel letter: ");
    scanf(" %c", &channel);

    printf("--- BOARD RECORD ---\n");
    printf("ID: %d\n", board_id);
    printf("Voltage: %.2f V\n", voltage);
    printf("Channel: %c\n", channel);
    return 0;
}
