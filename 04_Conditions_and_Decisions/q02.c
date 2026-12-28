/* Unit 04 - Q02 (c-4-02): Translate rules into C expressions */
#include <stdio.h>

int main(void) {
    int age = 18;
    int score = 50;
    int number = -3;
    char command = 'R';
    int value = 7;

    printf("Age is at least 18:               age >= 18                 (sample -> %d)\n",
           age >= 18);
    printf("Score is below 55:                score < 55                (sample -> %d)\n",
           score < 55);
    printf("Number is not zero:               number != 0               (sample -> %d)\n",
           number != 0);
    printf("Command is R:                     command == 'R'            (sample -> %d)\n",
           command == 'R');
    printf("Value is from 1 to 10 inclusive:  value >= 1 && value <= 10 (sample -> %d)\n",
           value >= 1 && value <= 10);

    return 0;
}
