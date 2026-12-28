/* Unit 05 - Q14 (c-u5-14): Unreachable branch proof and repair */
#include <stdio.h>

int main(void) {
    int temperature = 85;

    printf("a. Unreachable branch: else if (temperature >= 80) -> SHUTDOWN.\n");
    printf("   Proof: for every temperature, (temperature >= 80) implies\n");
    printf("   (temperature >= 60), so the first if always catches it.\n");
    printf("b. Defect input: temperature = 85 prints WARN instead of SHUTDOWN.\n");
    printf("c. Repaired order (check >= 80 before >= 60):\n");

    printf("   temperature=%d -> ", temperature);
    if (temperature >= 80) {
        printf("SHUTDOWN\n");
    }
    else if (temperature >= 60) {
        printf("WARN\n");
    }
    else {
        printf("RUN\n");
    }

    printf("d. Boundary tests:\n");
    printf("   59 -> RUN, 60 -> WARN, 61 -> WARN\n");
    printf("   79 -> WARN, 80 -> SHUTDOWN, 81 -> SHUTDOWN\n");
    return 0;
}
