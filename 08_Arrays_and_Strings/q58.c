/* Unit 08 - Q58 (c-8-58): Serial sensor label and 10-reading ADC report */
#include <ctype.h>
#include <stdio.h>

#define MAX_LABEL_LEN 30
#define LABEL_BUF_SIZE (MAX_LABEL_LEN + 2)
#define READING_COUNT 10

void strip_and_drain(char s[]) {
    int found_newline = 0;
    int i = 0;

    while (s[i] != '\0') {
        if (s[i] == '\n') {
            s[i] = '\0';
            found_newline = 1;
            break;
        }
        i++;
    }

    if (i > 0 && s[i - 1] == '\r') {
        s[i - 1] = '\0';
    }

    if (!found_newline) {
        int ch = getchar();
        while (ch != '\n' && ch != EOF) {
            ch = getchar();
        }
    }
}

int read_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }

    return 1;
}

int sum_array(const int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum;
}

int find_min(const int arr[], int size) {
    int minimum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    return minimum;
}

int find_max(const int arr[], int size) {
    int maximum = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}

int count_occurrences(const int arr[], int size, int target) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    return count;
}

int find_first(const int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}

int find_last(const int arr[], int size, int target) {
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}

int main(void) {
    char label[LABEL_BUF_SIZE] = "";
    int readings[READING_COUNT] = {0};
    int upper_count = 0;
    int lower_count = 0;
    int digit_count = 0;
    int other_count = 0;

    if (fgets(label, (int)sizeof(label), stdin) == NULL) {
        return 1;
    }
    strip_and_drain(label);

    if (!read_array(readings, READING_COUNT)) {
        return 1;
    }

    for (int i = 0; label[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)label[i];
        if (isupper(ch)) {
            upper_count++;
        }
        else if (islower(ch)) {
            lower_count++;
        }
        else if (isdigit(ch)) {
            digit_count++;
        }
        else {
            other_count++;
        }
    }

    int sum = sum_array(readings, READING_COUNT);
    double average = (double)sum / READING_COUNT;
    int minimum = find_min(readings, READING_COUNT);
    int maximum = find_max(readings, READING_COUNT);

    printf("[%s]\n", label);
    printf("UPPER %d\n", upper_count);
    printf("LOWER %d\n", lower_count);
    printf("DIGIT %d\n", digit_count);
    printf("OTHER %d\n", other_count);
    printf("SUM %d\n", sum);
    printf("AVG %.3f\n", average);
    printf("MIN %d %d\n", minimum, count_occurrences(readings, READING_COUNT, minimum));
    printf("MAX %d %d %d %d\n",
           maximum,
           count_occurrences(readings, READING_COUNT, maximum),
           find_first(readings, READING_COUNT, maximum),
           find_last(readings, READING_COUNT, maximum));

    return 0;
}
