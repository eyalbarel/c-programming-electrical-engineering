#include <stdio.h>

int get_arr(int data[]) {
    for (int i = 0; i < 8; i++) {
        scanf_s("%d", &data[i]);
    }
}

int sort_list(int data[], int size) {
    int temp_index;
    int swap_val;

    for (int i = 0; i < size - 1; i++) {
        temp_index = i;

        for (int j = i + 1; j < size; j++) {
            if (data[j] < data[temp_index]) {
                temp_index = j;
            }
        }

        if (temp_index != i) {
            swap_val = data[i];
            data[i] = data[temp_index];
            data[temp_index] = swap_val;
        }
    }
}

void main() {
    int arr[8];
    int size = 8;


    get_arr(arr);
    sort_list(arr, size);

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}