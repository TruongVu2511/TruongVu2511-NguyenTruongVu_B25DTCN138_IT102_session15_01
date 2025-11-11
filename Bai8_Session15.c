#include <stdio.h>

int removeDuplicates(int array[], int size) {
    int newSize = 0;

    for (int i = 0; i < size; i++) {
        int isDuplicate = 0;
        for (int j = 0; j < newSize; j++) {
            if (array[i] == array[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            array[newSize] = array[i];
            newSize++;
        }
    }

    return newSize;
}

int main() {
    int numbers[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    int newLength = removeDuplicates(numbers, length);
    printf("Mang sau khi loai bo\n");
    for (int i = 0; i < newLength; i++) {  	
        printf("%d ", numbers[i]);
    }

    return 0;
}

