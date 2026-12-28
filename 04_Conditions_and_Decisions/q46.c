/* Unit 04 - Q46 (c-4-46): A stop rule that fails */
#include <stdio.h>

int main(void) {
    /*
     * 1. Original !(level < 0 && level > 100) prints "Sensor fault" for NO values,
     *    because no number can be both below 0 and above 100 at the same time.
     * 2. Repaired condition without !: level >= 0 && level <= 100
     * 3. Boundary tests: -1 (Sensor fault), 0 (Reading accepted),
     *                    100 (Reading accepted), 101 (Sensor fault)
     */
    int level = 0;

    if (scanf("%d", &level) != 1) {
        return 1;
    }
    if (level >= 0 && level <= 100) {
        printf("Reading accepted\n");
    }
    else {
        printf("Sensor fault\n");
    }

    return 0;
}
