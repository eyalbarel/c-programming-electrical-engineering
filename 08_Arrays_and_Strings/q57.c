/* Unit 08 - Q57 (c-8-57): Extract field 2 from an NMEA GPS sentence */
#include <stdio.h>
#include <string.h>

#define MAX_LINE_LEN 80
#define BUF_SIZE (MAX_LINE_LEN + 2)
#define TARGET_FIELD 2

int main(void) {
    char line[BUF_SIZE] = "";
    char field2[BUF_SIZE] = "";

    if (fgets(line, (int)sizeof(line), stdin) == NULL) {
        return 1;
    }

    /* Only strcspn from <string.h> is used, per specification. */
    line[strcspn(line, "\r\n")] = '\0';

    int field_count = 0;
    int current_field = 0;
    int out_pos = 0;

    if (line[0] != '\0') {
        field_count = 1;
        for (int i = 0; line[i] != '\0'; i++) {
            if (line[i] == ',') {
                current_field++;
                field_count++;
            }
            else if (current_field == TARGET_FIELD) {
                field2[out_pos] = line[i];
                out_pos++;
            }
        }
    }
    field2[out_pos] = '\0';

    printf("%d\n", field_count);
    printf("[%s]\n", field2);

    return 0;
}
