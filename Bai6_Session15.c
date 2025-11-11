#include <stdio.h>

void bubbleSort(int array[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

int main() {
    int numbers[] = {5, 2, 9, 1, 3, 7};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    bubbleSort(numbers, length);

    for (int i = 0; i < length; i++) {
        printf("Mang theo thu tu tang dan la :%d ", numbers[i]);
    }

    return 0;
}

