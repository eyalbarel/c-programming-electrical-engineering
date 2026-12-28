/* Unit 06 - Q29 (c-u6-29): Rectangle of asterisks with nested loops */
#include <stdio.h>

int main(void) {
    int rows = 0;
    int cols = 0;

    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) {
        return 1;
    }
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
