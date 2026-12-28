/* Unit 02 - Q16 (c-2-16): Team mission - battery test receipt */
#include <stdio.h>

int main(void) {
    int pack_id = 0;
    double voltage = 0.0;
    double current = 0.0;
    int duration_seconds = 0;
    double power = 0.0;
    double energy = 0.0;

    printf("Enter pack ID: ");
    scanf("%d", &pack_id);
    printf("Enter voltage (V): ");
    scanf("%lf", &voltage);
    printf("Enter current (A): ");
    scanf("%lf", &current);
    printf("Enter duration (seconds): ");
    scanf("%d", &duration_seconds);

    power = voltage * current;
    energy = power * duration_seconds / 3600.0;

    printf("--- BATTERY TEST ---\n");
    printf("Pack: %d\n", pack_id);
    printf("Voltage: %.2f V\n", voltage);
    printf("Current: %.2f A\n", current);
    printf("Duration: %d s\n", duration_seconds);
    printf("Power: %.2f W\n", power);
    printf("Energy: %.2f Wh\n", energy);

    return 0;
}
