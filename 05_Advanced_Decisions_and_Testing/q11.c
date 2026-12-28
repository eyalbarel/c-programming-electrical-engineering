/* Unit 05 - Q11 (c-u5-11): Switch fall-through map */
#include <stdio.h>

int main(void) {
    int code = 1;

    printf("a. Original switch table:\n");
    printf("   code 1: output=ABC, first=case 1, exit=break at case 3\n");
    printf("   code 2: output=BC,  first=case 2, exit=break at case 3\n");
    printf("   code 3: output=C,   first=case 3, exit=break at case 3\n");
    printf("   code 4: output=D,   first=case 4, exit=break at case 5\n");
    printf("   code 5: output=D,   first=case 5, exit=break at case 5\n");
    printf("   code 9: output=X,   first=default, exit=end of switch\n");
    printf("b. Intentional fall-through: case 4 into case 5 (both print D).\n");
    printf("c. Minimum breaks added: 2 (after case 1 and after case 2).\n");

    printf("Repaired run (code=1): ");
    switch (code) {
        case 1:
            printf("A");
            break;
        case 2:
            printf("B");
            break;
        case 3:
            printf("C");
            break;
        case 4:
        case 5:
            printf("D");
            break;
        default:
            printf("X");
            break;
    }
    printf("\n");

    return 0;
}
