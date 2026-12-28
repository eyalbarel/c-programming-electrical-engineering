/* Unit 07 - Q11 (c-7-11): Clear descriptive function name */
#include <stdio.h>

int is_temperature_safe(int temperature_c);

int main(void) {
    printf("Best name: is_temperature_safe\n");
    printf("Reason: it clearly describes the yes/no condition returned.\n");
    printf("is_temperature_safe(40) = %d\n", is_temperature_safe(40));
    printf("is_temperature_safe(50) = %d\n", is_temperature_safe(50));
    return 0;
}

/* Example safety rule: safe at or below 45 C. */
int is_temperature_safe(int temperature_c) {
    return temperature_c <= 45;
}
