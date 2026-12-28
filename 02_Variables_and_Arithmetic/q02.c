/* Unit 02 - Q02 (c-2-02): Approve or reject variable names */
#include <stdio.h>

int main(void) {
    printf("voltage       -> VALID (clear, lowercase snake_case)\n");
    printf("board_id      -> VALID (clear, lowercase snake_case)\n");
    printf("2nd_value     -> INVALID (cannot start with a digit); improve to: second_value\n");
    printf("total current -> INVALID (spaces are not allowed); improve to: total_current\n");
    printf("return        -> INVALID (reserved C keyword); improve to: return_value\n");
    printf("Voltage       -> VALID (avoid leading uppercase to prevent confusion with voltage); improve to: supply_voltage\n");
    printf("sensor2       -> VALID (clear; slightly clearer as: sensor_2)\n");
    printf("_temp         -> VALID (avoid leading underscore and abbreviation); improve to: temperature_c\n");

    return 0;
}
