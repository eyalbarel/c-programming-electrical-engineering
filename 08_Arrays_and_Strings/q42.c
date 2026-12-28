/* Unit 08 - Q42 (c-8-34): Map strlen, strcmp, strcpy, and strcat to their jobs */
#include <stdio.h>
#include <string.h>

#define BUF_SIZE 32

int main(void) {
    char src[] = "Lab";
    char dst[BUF_SIZE] = "";

    strcpy(dst, src);
    strcat(dst, " 08");

    printf("strlen -> find the length (\"%s\" has length %zu)\n", dst, strlen(dst));
    printf("strcmp -> compare two strings (strcmp(\"%s\", \"%s\") = %d)\n",
           dst, src, strcmp(dst, src));
    printf("strcpy -> copy a string (copied \"%s\" into dst)\n", src);
    printf("strcat -> append a string (result: \"%s\")\n", dst);

    return 0;
}
