/* Unit 03 - Q07 (c-3-43): Readings table that lines up */
#include <stdio.h>

int main(void) {
    /* Column widths match header lengths: Room (4), Temp(C) (7), Hum(%) (6). */
    printf("Room  Temp(C)  Hum(%%)\n");
    printf("%4d  %7.1f  %6d\n", 101, 21.46, 48);
    printf("%4d  %7.1f  %6d\n", 7, 19.0, 100);
    printf("%4d  %7.1f  %6d\n", 1205, -3.27, 9);
    return 0;
}
