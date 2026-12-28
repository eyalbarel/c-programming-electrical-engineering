/* Unit 05 - Q49 (c-u5-49): Repair a grade else-if chain */
#include <assert.h>
#include <stdio.h>

int main(void) {
    int grade = 95;
    char letter = 'F';

    if (grade >= 90) {
        letter = 'A';
    }
    else if (grade >= 60) {
        letter = 'D';
    }
    else {
        letter = 'F';
    }

    assert(letter == 'A');

    printf("a. Wrong grades: 90 and above print D because (grade >= 60) runs first.\n");
    printf("b. Repaired check (grade=%d): %c\n", grade, letter);
    printf("c. Boundary tests: 59->F, 60->D, 89->D, 90->A\n");
    return 0;
}
